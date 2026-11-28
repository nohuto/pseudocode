/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1803326A4
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180328984 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180023D68 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180046304 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180163070 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18016C078 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180315380 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18031A5CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1803255F0 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ConstructStringFromCurrentDll @ 0x1803F0BFC (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r13
  _QWORD *v4; // r12
  int v5; // esi
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  HLOCAL v10; // rdi
  int v11; // eax
  _QWORD *v12; // r15
  __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  HSTRING v16; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v18; // eax
  void *v19; // r8
  _QWORD *v20; // rcx
  __int64 v21; // rax
  bool v22; // al
  __int64 v23; // rsi
  bool v24; // zf
  HLOCAL v25; // rax
  _QWORD *v26; // rcx
  int v27; // eax
  void *v28; // r8
  __int64 v29; // rdx
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rax
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  unsigned int v36; // ebx
  int v37; // eax
  __int64 v38; // rbx
  __int64 v40; // [rsp+20h] [rbp-79h] BYREF
  __int64 v41; // [rsp+28h] [rbp-71h]
  __int64 v42; // [rsp+30h] [rbp-69h]
  HSTRING v43; // [rsp+38h] [rbp-61h] BYREF
  HSTRING v44; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v45; // [rsp+48h] [rbp-51h]
  void *v46; // [rsp+50h] [rbp-49h] BYREF
  _QWORD *v47; // [rsp+58h] [rbp-41h] BYREF
  __int64 v48; // [rsp+60h] [rbp-39h]
  __int64 v49; // [rsp+68h] [rbp-31h]
  __int64 v50; // [rsp+70h] [rbp-29h]
  HSTRING string; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v52; // [rsp+80h] [rbp-19h]
  __int64 v53; // [rsp+88h] [rbp-11h]
  _QWORD *v54; // [rsp+90h] [rbp-9h]
  HLOCAL hMem[11]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  char v59; // [rsp+110h] [rbp+77h]
  unsigned int v60; // [rsp+118h] [rbp+7Fh]

  hMem[1] = (HLOCAL)-2LL;
  v3 = a3;
  v52 = a3 + 1;
  v4 = 0LL;
  v46 = 0LL;
  if ( is_mul_ok(a3 + 1, 0x10uLL) )
  {
    v5 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * (a3 + 1), &v46);
    if ( v5 < 0 )
    {
      v4 = v46;
      goto LABEL_5;
    }
    v59 = 0;
    v45 = 0;
    v6 = 0;
    hMem[0] = 0LL;
    LocalFree(0LL);
    v9 = ConstructStringFromCurrentDll(hMem, 1051LL, v7, v8);
    v5 = v9;
    v4 = v46;
    v10 = hMem[0];
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C5,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v9);
LABEL_63:
      LocalFree(v10);
      goto LABEL_64;
    }
    v44 = 0LL;
    v11 = Windows::Internal::String::Initialize(&v44, L"*", 1u);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5CA,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v11);
LABEL_61:
      if ( v44 )
        WindowsDeleteString(v44);
      goto LABEL_63;
    }
    v12 = 0LL;
    v47 = 0LL;
    v13 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v60 = 0;
    if ( (_DWORD)v3 )
    {
      v53 = 0LL;
      v54 = v4;
      while ( 1 )
      {
        v43 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v6, &v43);
        v5 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5CF,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v14);
          goto LABEL_38;
        }
        string = 0LL;
        if ( Windows::Internal::operator!=(&v44, &v43) )
        {
          v15 = Windows::Internal::String::Concat(&v44, &v43, &string);
          v5 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5D6,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v15);
            v16 = string;
            goto LABEL_35;
          }
        }
        else
        {
          Windows::Internal::String::Initialize(&string, &v44);
          v59 = 1;
          v45 = v6;
        }
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        v16 = string;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v40,
                StringRawBuffer,
                0xFFFFFFFFFFFFFFFFuLL);
        v5 = v18;
        if ( v18 < 0 )
          break;
        if ( v13 == v50 )
        {
          v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 (__int64)&v47,
                 v13 + 1,
                 v19);
          v13 = v48;
          v12 = v47;
          if ( v5 < 0 )
          {
            v30 = (unsigned int)v5;
            v31 = 1505LL;
            goto LABEL_34;
          }
        }
        v48 = ++v13;
        v20 = &v12[3 * v13 - 3];
        if ( v20 )
        {
          v20[1] = v41;
          v20[2] = v42;
          v21 = v40;
          v40 = 0LL;
          v42 = 0LL;
          v41 = 0LL;
          *v20 = v21;
        }
        v22 = Windows::Internal::operator==(&v44, &v43);
        v23 = v53;
        v24 = !v22;
        v25 = v10;
        if ( v24 )
          v25 = *(HLOCAL *)((char *)v12 + v53);
        v26 = v54;
        *v54 = v25;
        v26[1] = *(_QWORD *)((char *)v12 + v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
        if ( v16 )
          WindowsDeleteString(v16);
        if ( v43 )
          WindowsDeleteString(v43);
        v6 = v60 + 1;
        v60 = v6;
        v53 = v23 + 24;
        v54 += 2;
        if ( v6 >= (unsigned int)v3 )
          goto LABEL_29;
      }
      v30 = (unsigned int)v18;
      v31 = 1504LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)v30);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
LABEL_35:
      if ( v16 )
        WindowsDeleteString(v16);
LABEL_38:
      if ( v43 )
        WindowsDeleteString(v43);
      goto LABEL_55;
    }
LABEL_29:
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    if ( v59 )
    {
      v36 = v45;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      v41 = -1LL;
      v42 = -1LL;
      v27 = FlattenHSTRINGVectorIntoExtensionList(a2, &v40);
      v5 = v27;
      if ( v27 < 0 )
      {
        v29 = 1519LL;
LABEL_51:
        v34 = (unsigned int)v27;
        goto LABEL_52;
      }
      if ( v13 == v50 )
      {
        v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (__int64)&v47,
               v13 + 1,
               v28);
        v13 = v48;
        v12 = v47;
        if ( v5 < 0 )
        {
          v34 = (unsigned int)v5;
          v29 = 1525LL;
LABEL_52:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v29,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)v34);
          goto LABEL_54;
        }
      }
      v48 = ++v13;
      v32 = &v12[3 * v13 - 3];
      if ( v32 )
      {
        v32[1] = v41;
        v32[2] = v42;
        v33 = v40;
        v40 = 0LL;
        v42 = 0LL;
        v41 = 0LL;
        *v32 = v33;
      }
      v35 = 2 * v3;
      v4[v35] = v10;
      v4[v35 + 1] = v12[3 * v3];
      v36 = v3;
      LODWORD(v3) = v52;
    }
    v37 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*a1[141] + 32LL))(a1[141], (unsigned int)v3, v4);
    v5 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5FC,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v37);
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
LABEL_55:
      if ( v12 )
      {
        if ( v13 )
        {
          v38 = (__int64)v12;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v38);
            v38 += 24LL;
            --v13;
          }
          while ( v13 );
        }
        CoTaskMemFree(v12);
        v47 = 0LL;
      }
      v48 = 0LL;
      v50 = 0LL;
      goto LABEL_61;
    }
    v27 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1[141] + 40LL))(a1[141], v36 + 1);
    v5 = v27;
    if ( v27 >= 0 )
    {
      v5 = 0;
      goto LABEL_54;
    }
    v29 = 1535LL;
    goto LABEL_51;
  }
  v5 = -2147024362;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5BF,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_64:
  v46 = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
