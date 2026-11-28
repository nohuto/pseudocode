/*
 * XREFs of ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x180332C78
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180328BBC (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18031A5CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1803255F0 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CFilePickerController::_SetSaveFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r12d
  _QWORD *v4; // r13
  int v5; // ebx
  _QWORD *v6; // r14
  __int64 v7; // rsi
  _QWORD *v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rbx
  void *v12; // r8
  _QWORD *v13; // rcx
  __int64 v14; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  void *v16; // r8
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r12
  __int64 v21; // rdi
  void *v23; // [rsp+28h] [rbp-79h] BYREF
  __int64 v24; // [rsp+30h] [rbp-71h] BYREF
  __int64 v25; // [rsp+38h] [rbp-69h] BYREF
  __int64 v26; // [rsp+40h] [rbp-61h]
  __int64 v27; // [rsp+48h] [rbp-59h]
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  __int64 v29; // [rsp+58h] [rbp-49h] BYREF
  __int64 v30; // [rsp+60h] [rbp-41h]
  __int64 v31; // [rsp+68h] [rbp-39h]
  _QWORD *v32; // [rsp+70h] [rbp-31h] BYREF
  __int64 v33; // [rsp+78h] [rbp-29h]
  __int64 v34; // [rsp+80h] [rbp-21h]
  __int64 v35; // [rsp+88h] [rbp-19h]
  _QWORD *v36; // [rsp+90h] [rbp-11h] BYREF
  __int64 v37; // [rsp+98h] [rbp-9h]
  __int64 v38; // [rsp+A0h] [rbp-1h]
  __int64 v39; // [rsp+A8h] [rbp+7h]
  __int64 v40; // [rsp+B0h] [rbp+Fh]
  __int64 v44; // [rsp+120h] [rbp+7Fh] BYREF

  v40 = -2LL;
  v3 = 0;
  v4 = 0LL;
  v23 = 0LL;
  if ( is_mul_ok(a3, 0x10uLL) )
  {
    v5 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * a3, &v23);
    if ( v5 < 0 )
    {
      v4 = v23;
    }
    else
    {
      v6 = 0LL;
      v36 = 0LL;
      v7 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v8 = 0LL;
      v32 = 0LL;
      v9 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v4 = v23;
      while ( 1 )
      {
        v10 = a3;
        if ( v3 >= a3 )
          break;
        v44 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, v3, &v44);
        if ( v5 >= 0 )
        {
          v24 = 0LL;
          v11 = v44;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v24);
          if ( v5 >= 0 )
          {
            v25 = 0LL;
            v26 = 0LL;
            v27 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            v26 = -1LL;
            v27 = -1LL;
            v5 = FlattenHSTRINGVectorIntoExtensionList(v24, &v25);
            if ( v5 >= 0 )
            {
              v5 = 0;
              if ( v7 != v39
                || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                           (__int64)&v36,
                           v7 + 1,
                           v12),
                    v7 = v37,
                    v6 = v36,
                    v5 >= 0) )
              {
                v37 = ++v7;
                v13 = &v6[3 * v7 - 3];
                if ( v13 )
                {
                  v13[1] = v26;
                  v13[2] = v27;
                  v14 = v25;
                  v25 = 0LL;
                  v27 = 0LL;
                  v26 = 0LL;
                  *v13 = v14;
                }
              }
              if ( v5 >= 0 )
              {
                string = 0LL;
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v44 + 48LL))(v44, &string);
                if ( v5 >= 0 )
                {
                  v29 = 0LL;
                  v30 = 0LL;
                  v31 = 0LL;
                  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v29,
                         StringRawBuffer,
                         0xFFFFFFFFFFFFFFFFuLL);
                  if ( v5 >= 0 )
                  {
                    v5 = 0;
                    if ( v9 != v35
                      || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                                 (__int64)&v32,
                                 v9 + 1,
                                 v16),
                          v9 = v33,
                          v8 = v32,
                          v5 >= 0) )
                    {
                      v33 = ++v9;
                      v17 = &v8[3 * v9 - 3];
                      if ( v17 )
                      {
                        v17[1] = v30;
                        v17[2] = v31;
                        v18 = v29;
                        v29 = 0LL;
                        v31 = 0LL;
                        v30 = 0LL;
                        *v17 = v18;
                      }
                    }
                    if ( v5 >= 0 )
                    {
                      v19 = 2LL * v3;
                      v4[v19] = v8[3 * v3];
                      v4[v19 + 1] = v6[3 * v3];
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
                }
                if ( string )
                  WindowsDeleteString(string);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        ++v3;
        if ( v5 < 0 )
        {
          v10 = a3;
          break;
        }
      }
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))(*a1[141] + 32LL))(a1[141], v10, v4);
      if ( v8 )
      {
        if ( v9 )
        {
          v20 = (__int64)v8;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
            v20 += 24LL;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
        v32 = 0LL;
      }
      v33 = 0LL;
      v35 = 0LL;
      if ( v6 )
      {
        if ( v7 )
        {
          v21 = (__int64)v6;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v21);
            v21 += 24LL;
            --v7;
          }
          while ( v7 );
        }
        CoTaskMemFree(v6);
        v36 = 0LL;
      }
      v37 = 0LL;
      v39 = 0LL;
    }
  }
  else
  {
    v5 = -2147024362;
  }
  v23 = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
