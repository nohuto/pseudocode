/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x180045CDC
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180045AC0 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18001516C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // r12d
  unsigned int v5; // edi
  int ThemeAnimationProperty; // esi
  HTHEME v7; // rbx
  HTHEME v8; // r14
  unsigned int i; // r13d
  unsigned int *v10; // r15
  void *v11; // rdi
  LPVOID v12; // r12
  void *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rdx
  unsigned int cb; // [rsp+48h] [rbp-29h] BYREF
  unsigned int cb_4; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v26[4]; // [rsp+54h] [rbp-1Dh] BYREF
  HTHEME v27; // [rsp+58h] [rbp-19h]
  HTHEME v28; // [rsp+60h] [rbp-11h]
  _QWORD *v29; // [rsp+68h] [rbp-9h]
  __int64 v30; // [rsp+70h] [rbp-1h]
  __int64 v31; // [rsp+78h] [rbp+7h]
  __int64 v32; // [rsp+80h] [rbp+Fh]

  v30 = -2LL;
  v4 = a4;
  v5 = a3;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  v28 = v7;
  if ( v7 )
  {
    v8 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v27 = v8;
    if ( v8 )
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
                cb_4 = 0;
                ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], 0LL, 0LL, &cb_4);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v12 = CoTaskMemAlloc(cb_4);
                  CoTaskMemFree(0LL);
                  v13 = v12;
                  if ( v12 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], v12, cb_4, &cb_4);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      v14 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                      v15 = v14;
                      v29 = v14;
                      ThemeAnimationProperty = 0;
                      if ( v14 )
                      {
                        *(_OWORD *)v14 = 0LL;
                        v14[1] = 0LL;
                        v14[2] = 0LL;
                      }
                      else
                      {
                        v15 = 0LL;
                      }
                      if ( v15 )
                      {
                        *(_DWORD *)v15 = a2;
                        v11 = 0LL;
                        v29 = 0LL;
                        v16 = (void *)v15[1];
                        v15[1] = 0LL;
                        CoTaskMemFree(v16);
                        v15[1] = v10;
                        v13 = 0LL;
                        v31 = 0LL;
                        v17 = (void *)v15[2];
                        v15[2] = 0LL;
                        CoTaskMemFree(v17);
                        v15[2] = v12;
                        v19 = v15[1];
                        if ( *(_BYTE *)(a1 + 258) && *(_DWORD *)v19 == 260 )
                        {
                          *(float *)(v19 + 36) = *(float *)(v19 + 36) * -1.0;
                          *(float *)(v19 + 44) = 1.0 - *(float *)(v19 + 44);
                          *(float *)(v19 + 24) = *(float *)(v19 + 24) * -1.0;
                        }
                        v32 = 0LL;
                        v20 = *(_QWORD *)(a1 + 168);
                        if ( v20 != *(_QWORD *)(a1 + 184)
                          || (ThemeAnimationProperty = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                                         a1 + 160,
                                                         v20 + 1,
                                                         v18),
                              ThemeAnimationProperty >= 0) )
                        {
                          v21 = (_QWORD *)(*(_QWORD *)(a1 + 160) + 8 * (*(_QWORD *)(a1 + 168))++);
                          if ( v21 )
                            *v21 = v15;
                        }
                      }
                      else
                      {
                        ThemeAnimationProperty = -2147024882;
                      }
                      v8 = v27;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v13);
                  v7 = v28;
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
