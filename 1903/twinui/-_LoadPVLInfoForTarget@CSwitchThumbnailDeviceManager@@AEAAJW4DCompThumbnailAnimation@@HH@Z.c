/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x18008261C
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180082474 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        CSwitchThumbnailDeviceManager *this,
        DCompThumbnailAnimation animation,
        unsigned int iStoryboardId,
        unsigned int iPvlTarget)
{
  unsigned int v4; // r12d
  unsigned int v5; // edi
  HRESULT ThemeAnimationProperty; // esi
  TA_TRANSFORM *v7; // rbx
  HTHEME v8; // r14
  unsigned int i; // r13d
  TA_TRANSFORM *v10; // r15
  TA_TRANSFORM *v11; // rdi
  TA_TIMINGFUNCTION *v12; // r12
  TA_TIMINGFUNCTION *v13; // rbx
  CSwitchThumbnailDeviceManager::AnimationPVLInfo *v14; // r14
  TA_TRANSFORM *obj; // rcx
  TA_TIMINGFUNCTION *v16; // rcx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v17; // r8
  TA_TRANSFORM *v18; // rax
  unsigned __int64 celem; // rdx
  CSwitchThumbnailDeviceManager::AnimationPVLInfo **v20; // rdx
  unsigned int dwTransforms; // [rsp+48h] [rbp-29h] BYREF
  unsigned int cbSizeOut; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-21h] BYREF
  char v25[4]; // [rsp+54h] [rbp-1Dh] BYREF
  HTHEME v26; // [rsp+58h] [rbp-19h]
  CCoTaskMemPtr<TA_TRANSFORM> spTransform; // [rsp+60h] [rbp-11h]
  CSwitchThumbnailDeviceManager::AnimationPVLInfo *v28; // [rsp+68h] [rbp-9h]
  CCoTaskMemPtr<TA_TIMINGFUNCTION> spTiming; // [rsp+70h] [rbp-1h]
  CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo> spInfo; // [rsp+78h] [rbp+7h]
  __int64 v31; // [rsp+80h] [rbp+Fh]

  spTiming._obj = (TA_TIMINGFUNCTION *)-2LL;
  v4 = iPvlTarget;
  v5 = iStoryboardId;
  ThemeAnimationProperty = -2147467259;
  v7 = (TA_TRANSFORM *)OpenThemeData(0LL, L"ANIMATIONS");
  spTransform._obj = v7;
  if ( v7 )
  {
    v8 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v26 = v8;
    if ( v8 )
    {
      ThemeAnimationProperty = GetThemeAnimationProperty(v7, v5, v4, 1LL, &v24, 4, v25);
      if ( ThemeAnimationProperty >= 0 )
      {
        for ( i = 0; i < v24; ++i )
        {
          if ( ThemeAnimationProperty < 0 )
            break;
          dwTransforms = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, i, 0LL, 0, &dwTransforms);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v10 = (TA_TRANSFORM *)CoTaskMemAlloc(dwTransforms);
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
                                         dwTransforms,
                                         &dwTransforms);
              if ( ThemeAnimationProperty >= 0 )
              {
                cbSizeOut = 0;
                ThemeAnimationProperty = GetThemeTimingFunction(v8, v10->dwTimingFunctionId, 0LL, 0LL, &cbSizeOut);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v12 = (TA_TIMINGFUNCTION *)CoTaskMemAlloc(cbSizeOut);
                  CoTaskMemFree(0LL);
                  v13 = v12;
                  if ( v12 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(
                                               v8,
                                               v10->dwTimingFunctionId,
                                               v12,
                                               cbSizeOut,
                                               &cbSizeOut);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      v14 = (CSwitchThumbnailDeviceManager::AnimationPVLInfo *)operator new(0x18uLL, &std::nothrow);
                      v28 = v14;
                      ThemeAnimationProperty = 0;
                      if ( v14 )
                      {
                        *(_QWORD *)&v14->animation = 0LL;
                        v14->transform._obj = 0LL;
                        v14->timing._obj = 0LL;
                      }
                      else
                      {
                        v14 = 0LL;
                      }
                      if ( v14 )
                      {
                        v14->animation = animation;
                        v11 = 0LL;
                        v28 = 0LL;
                        obj = v14->transform._obj;
                        v14->transform._obj = 0LL;
                        CoTaskMemFree(obj);
                        v14->transform._obj = v10;
                        v13 = 0LL;
                        spInfo._obj = 0LL;
                        v16 = v14->timing._obj;
                        v14->timing._obj = 0LL;
                        CoTaskMemFree(v16);
                        v14->timing._obj = v12;
                        v18 = v14->transform._obj;
                        if ( this->_fRTL && v18->eTransformType == 260 )
                        {
                          *(float *)&v18[1].eFlags = *(float *)&v18[1].eFlags * -1.0;
                          *(float *)&v18[2].dwTimingFunctionId = 1.0 - *(float *)&v18[2].dwTimingFunctionId;
                          *(float *)&v18[1].dwTimingFunctionId = *(float *)&v18[1].dwTimingFunctionId * -1.0;
                        }
                        v31 = 0LL;
                        celem = this->_rgPVLInfo._celem;
                        if ( celem != this->_rgPVLInfo._celemCapacity
                          || (ThemeAnimationProperty = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                                         (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_rgPVLInfo,
                                                         celem + 1,
                                                         v17),
                              ThemeAnimationProperty >= 0) )
                        {
                          v20 = &this->_rgPVLInfo._parray[this->_rgPVLInfo._celem++];
                          if ( v20 )
                            *v20 = v14;
                        }
                      }
                      else
                      {
                        ThemeAnimationProperty = -2147024882;
                      }
                      v8 = v26;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v13);
                  v7 = spTransform._obj;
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
