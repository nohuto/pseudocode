/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x18017608C
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180175EEC (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?s_ReverseTransformForRTL@CSwitchThumbnailDeviceManager@@AEAAXPEAUTA_TRANSFORM@@@Z @ 0x180176364 (-s_ReverseTransformForRTL@CSwitchThumbnailDeviceManager@@AEAAXPEAUTA_TRANSFORM@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        CSwitchThumbnailDeviceManager *a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  signed int ThemeAnimationProperty; // esi
  HTHEME v7; // r13
  void *v8; // r14
  unsigned int i; // r12d
  unsigned int *v10; // r15
  void *v11; // rdi
  __int64 v12; // rdx
  void *v13; // rsi
  void *v14; // rbx
  void *v15; // r14
  void *v16; // rcx
  void *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // r15
  __int64 v20; // rdx
  _QWORD *v21; // rdx
  unsigned int cb; // [rsp+40h] [rbp-28h] BYREF
  unsigned int cb_4; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v26[4]; // [rsp+4Ch] [rbp-1Ch] BYREF
  HTHEME v27; // [rsp+50h] [rbp-18h]
  LPVOID v28; // [rsp+58h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  if ( v7 )
  {
    v27 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v8 = v27;
    if ( v27 )
    {
      ThemeAnimationProperty = GetThemeAnimationProperty(v7, v5, v4, 1LL, &v25, 4, v26);
      if ( ThemeAnimationProperty >= 0 )
      {
        for ( i = 0; i < v25; ++i )
        {
          if ( ThemeAnimationProperty < 0 )
            break;
          cb = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, i, 0LL, 0, &cb);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v10 = (unsigned int *)CoTaskMemAlloc(cb);
            CoTaskMemFree(0LL);
            v11 = v10;
            if ( v10 )
            {
              ThemeAnimationProperty = GetThemeAnimationTransform(v7, a3, v4, i, v10, cb, &cb);
              if ( ThemeAnimationProperty >= 0 )
              {
                v12 = v10[1];
                cb_4 = 0;
                ThemeAnimationProperty = GetThemeTimingFunction(v8, v12, 0LL, 0LL, &cb_4);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v28 = CoTaskMemAlloc(cb_4);
                  v13 = v28;
                  CoTaskMemFree(0LL);
                  v14 = v13;
                  if ( v13 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], v13, cb_4, &cb_4);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      v15 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                      if ( v15 )
                      {
                        *(_QWORD *)v15 = 0LL;
                        *((_QWORD *)v15 + 1) = 0LL;
                        *((_QWORD *)v15 + 2) = 0LL;
                      }
                      else
                      {
                        v15 = 0LL;
                      }
                      ThemeAnimationProperty = v15 == 0LL ? 0x8007000E : 0;
                      if ( v15 )
                      {
                        v11 = 0LL;
                        *(_DWORD *)v15 = a2;
                        v16 = (void *)*((_QWORD *)v15 + 1);
                        *((_QWORD *)v15 + 1) = 0LL;
                        CoTaskMemFree(v16);
                        *((_QWORD *)v15 + 1) = v10;
                        v14 = 0LL;
                        v17 = (void *)*((_QWORD *)v15 + 2);
                        *((_QWORD *)v15 + 2) = 0LL;
                        CoTaskMemFree(v17);
                        *((_QWORD *)v15 + 2) = v28;
                        CSwitchThumbnailDeviceManager::s_ReverseTransformForRTL(a1, *((struct TA_TRANSFORM **)v15 + 1));
                        v19 = v18 + 17;
                        ThemeAnimationProperty = 0;
                        v20 = v18[18];
                        if ( v20 != v18[20]
                          || (ThemeAnimationProperty = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                         v18 + 17,
                                                         v20 + 1),
                              ThemeAnimationProperty >= 0) )
                        {
                          v21 = (_QWORD *)(*v19 + 8 * v19[1]++);
                          if ( v21 )
                            *v21 = v15;
                        }
                      }
                      v8 = v27;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v14);
                  v4 = a4;
                }
              }
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
            CoTaskMemFree(v11);
            v5 = a3;
          }
        }
      }
      CloseThemeData(v8);
    }
    CloseThemeData(v7);
  }
  return (unsigned int)ThemeAnimationProperty;
}
