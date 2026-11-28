/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x180060BB0
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180060E78 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        CSwitchThumbnailDeviceManager *this,
        DCompThumbnailAnimation animation,
        unsigned int iStoryboardId,
        unsigned int iPvlTarget)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  HRESULT ThemeAnimationProperty; // esi
  HTHEME v7; // r13
  void *v8; // r14
  unsigned int i; // r12d
  TA_TRANSFORM *v10; // r15
  TA_TRANSFORM *v11; // rdi
  __int64 dwTimingFunctionId; // rdx
  TA_TIMINGFUNCTION *v13; // rsi
  TA_TIMINGFUNCTION *v14; // rbx
  CSwitchThumbnailDeviceManager::AnimationPVLInfo *v15; // r14
  TA_TRANSFORM *obj; // rcx
  TA_TIMINGFUNCTION *v17; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v18; // r8
  unsigned __int64 celem; // rdx
  CSwitchThumbnailDeviceManager::AnimationPVLInfo **v20; // rdx
  TA_TRANSFORM *v22; // rax
  unsigned int v23; // xmm1_4
  unsigned int v24; // xmm0_4
  unsigned int cbSizeTransform; // [rsp+40h] [rbp-28h] BYREF
  unsigned int cbSizeTiming; // [rsp+44h] [rbp-24h] BYREF
  unsigned int dwTransforms; // [rsp+48h] [rbp-20h] BYREF
  unsigned int cbSizeOut; // [rsp+4Ch] [rbp-1Ch] BYREF
  HTHEME v29; // [rsp+50h] [rbp-18h]
  TA_TIMINGFUNCTION *v30; // [rsp+58h] [rbp-10h]

  v4 = iPvlTarget;
  v5 = iStoryboardId;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  if ( v7 )
  {
    v29 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v8 = v29;
    if ( v29 )
    {
      ThemeAnimationProperty = GetThemeAnimationProperty(v7, v5, v4, 1LL, &dwTransforms, 4, &cbSizeOut);
      if ( ThemeAnimationProperty >= 0 )
      {
        for ( i = 0; i < dwTransforms; ++i )
        {
          if ( ThemeAnimationProperty < 0 )
            break;
          cbSizeTransform = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, i, 0LL, 0, &cbSizeTransform);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v10 = (TA_TRANSFORM *)CoTaskMemAlloc(cbSizeTransform);
            CoTaskMemFree(0LL);
            v11 = v10;
            if ( v10 )
            {
              ThemeAnimationProperty = GetThemeAnimationTransform(
                                         v7,
                                         iStoryboardId,
                                         v4,
                                         i,
                                         v10,
                                         cbSizeTransform,
                                         &cbSizeTransform);
              if ( ThemeAnimationProperty >= 0 )
              {
                dwTimingFunctionId = v10->dwTimingFunctionId;
                cbSizeTiming = 0;
                ThemeAnimationProperty = GetThemeTimingFunction(v8, dwTimingFunctionId, 0LL, 0LL, &cbSizeTiming);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v30 = (TA_TIMINGFUNCTION *)CoTaskMemAlloc(cbSizeTiming);
                  v13 = v30;
                  CoTaskMemFree(0LL);
                  v14 = v13;
                  if ( v13 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(
                                               v8,
                                               v10->dwTimingFunctionId,
                                               v13,
                                               cbSizeTiming,
                                               &cbSizeTiming);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      v15 = (CSwitchThumbnailDeviceManager::AnimationPVLInfo *)operator new(0x18uLL, &std::nothrow);
                      if ( v15 )
                      {
                        *(_QWORD *)&v15->animation = 0LL;
                        v15->transform._obj = 0LL;
                        v15->timing._obj = 0LL;
                      }
                      else
                      {
                        v15 = 0LL;
                      }
                      ThemeAnimationProperty = v15 == 0LL ? 0x8007000E : 0;
                      if ( v15 )
                      {
                        v11 = 0LL;
                        v15->animation = animation;
                        obj = v15->transform._obj;
                        v15->transform._obj = 0LL;
                        CoTaskMemFree(obj);
                        v15->transform._obj = v10;
                        v14 = 0LL;
                        v17 = v15->timing._obj;
                        v15->timing._obj = 0LL;
                        CoTaskMemFree(v17);
                        v15->timing._obj = v30;
                        if ( this->_fRTL )
                        {
                          v22 = v15->transform._obj;
                          if ( v22->eTransformType == 260 )
                          {
                            *(float *)&v23 = 1.0 - *(float *)&v22[2].dwTimingFunctionId;
                            *(float *)&v22[1].eFlags = *(float *)&v22[1].eFlags * -1.0;
                            *(float *)&v24 = *(float *)&v22[1].dwTimingFunctionId * -1.0;
                            v22[2].dwTimingFunctionId = v23;
                            v22[1].dwTimingFunctionId = v24;
                          }
                        }
                        ThemeAnimationProperty = 0;
                        celem = this->_rgPVLInfo._celem;
                        if ( celem != this->_rgPVLInfo._celemCapacity
                          || (ThemeAnimationProperty = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                                         (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_rgPVLInfo,
                                                         celem + 1,
                                                         v18),
                              ThemeAnimationProperty >= 0) )
                        {
                          v20 = &this->_rgPVLInfo._parray[this->_rgPVLInfo._celem++];
                          if ( v20 )
                            *v20 = v15;
                        }
                      }
                      v8 = v29;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v14);
                  v4 = iPvlTarget;
                }
              }
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
            CoTaskMemFree(v11);
            v5 = iStoryboardId;
          }
        }
      }
      CloseThemeData(v8);
    }
    CloseThemeData(v7);
  }
  return (unsigned int)ThemeAnimationProperty;
}
