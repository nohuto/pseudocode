/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1802C8E8C
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1802BF948 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180054DA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180095B14 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18010A920 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18011391C (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1802ACF90 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1802BC63C (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180333004 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ConstructStringFromCurrentDll @ 0x1803ADE60 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=48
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
  PCWSTR StringRawBuffer; // rax
  __int64 v18; // r9
  int v19; // eax
  __int64 *v20; // rcx
  __int64 v21; // rax
  bool v22; // al
  __int64 v23; // rsi
  bool v24; // zf
  HLOCAL v25; // rax
  _QWORD *v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  __int64 *v31; // rcx
  __int64 v32; // rax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  unsigned int v35; // ebx
  int v36; // eax
  __int64 v37; // rbx
  __int64 v39; // [rsp+20h] [rbp-79h] BYREF
  __int64 v40; // [rsp+28h] [rbp-71h]
  __int64 v41; // [rsp+30h] [rbp-69h]
  HSTRING v42; // [rsp+38h] [rbp-61h] BYREF
  HSTRING v43; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-51h]
  void *v45; // [rsp+50h] [rbp-49h] BYREF
  _QWORD *v46; // [rsp+58h] [rbp-41h] BYREF
  __int64 v47; // [rsp+60h] [rbp-39h]
  __int64 v48; // [rsp+68h] [rbp-31h]
  __int64 v49; // [rsp+70h] [rbp-29h]
  HSTRING string; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v51; // [rsp+80h] [rbp-19h]
  __int64 v52; // [rsp+88h] [rbp-11h]
  _QWORD *v53; // [rsp+90h] [rbp-9h]
  HLOCAL hMem[11]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  char v58; // [rsp+110h] [rbp+77h]
  unsigned int v59; // [rsp+118h] [rbp+7Fh]

  hMem[1] = (HLOCAL)-2LL;
  v3 = a3;
  v51 = a3 + 1;
  v4 = 0LL;
  v45 = 0LL;
  if ( is_mul_ok(a3 + 1, 0x10uLL) )
  {
    v5 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * (a3 + 1), &v45);
    if ( v5 < 0 )
    {
      v4 = v45;
      goto LABEL_5;
    }
    v58 = 0;
    v44 = 0;
    v6 = 0;
    hMem[0] = 0LL;
    LocalFree(0LL);
    v9 = ConstructStringFromCurrentDll(hMem, 1051LL, v7, v8);
    v5 = v9;
    v4 = v45;
    v10 = hMem[0];
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1479LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v9);
LABEL_63:
      LocalFree(v10);
      goto LABEL_64;
    }
    v43 = 0LL;
    v11 = Windows::Internal::String::Initialize(&v43, L"*", 1u);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1484LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v11);
LABEL_61:
      if ( v43 )
        WindowsDeleteString(v43);
      goto LABEL_63;
    }
    v12 = 0LL;
    v46 = 0LL;
    v13 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v59 = 0;
    if ( (_DWORD)v3 )
    {
      v52 = 0LL;
      v53 = v4;
      while ( 1 )
      {
        v42 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v6, &v42);
        v5 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1489LL,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v14);
          goto LABEL_38;
        }
        string = 0LL;
        if ( Windows::Internal::operator!=(&v43, &v42) )
        {
          v15 = Windows::Internal::String::Concat(&v43, &v42, &string);
          v5 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1496LL,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v15);
            v16 = string;
            goto LABEL_35;
          }
        }
        else
        {
          Windows::Internal::String::Initialize(&string, &v43);
          v58 = 1;
          v44 = v6;
        }
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v16 = string;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v39,
                (__int64)StringRawBuffer,
                0xFFFFFFFFFFFFFFFFuLL,
                v18);
        v5 = v19;
        if ( v19 < 0 )
          break;
        if ( v13 == v49 )
        {
          v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 &v46,
                 v13 + 1);
          v13 = v47;
          v12 = v46;
          if ( v5 < 0 )
          {
            v29 = (unsigned int)v5;
            v30 = 1507LL;
            goto LABEL_34;
          }
        }
        v47 = ++v13;
        v20 = &v12[3 * v13 - 3];
        if ( v20 )
        {
          v20[1] = v40;
          v20[2] = v41;
          v21 = v39;
          v39 = 0LL;
          v41 = 0LL;
          v40 = 0LL;
          *v20 = v21;
        }
        v22 = Windows::Internal::operator==(&v43, &v42);
        v23 = v52;
        v24 = !v22;
        v25 = v10;
        if ( v24 )
          v25 = *(HLOCAL *)((char *)v12 + v52);
        v26 = v53;
        *v53 = v25;
        v26[1] = *(_QWORD *)((char *)v12 + v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        if ( v16 )
          WindowsDeleteString(v16);
        if ( v42 )
          WindowsDeleteString(v42);
        v6 = v59 + 1;
        v59 = v6;
        v52 = v23 + 24;
        v53 += 2;
        if ( v6 >= (unsigned int)v3 )
          goto LABEL_29;
      }
      v29 = (unsigned int)v19;
      v30 = 1506LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
LABEL_35:
      if ( v16 )
        WindowsDeleteString(v16);
LABEL_38:
      if ( v42 )
        WindowsDeleteString(v42);
      goto LABEL_55;
    }
LABEL_29:
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    if ( v58 )
    {
      v35 = v44;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      v40 = -1LL;
      v41 = -1LL;
      v27 = FlattenHSTRINGVectorIntoExtensionList(a2, &v39);
      v5 = v27;
      if ( v27 < 0 )
      {
        v28 = 1521LL;
LABEL_51:
        v33 = (unsigned int)v27;
        goto LABEL_52;
      }
      if ( v13 == v49 )
      {
        v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               &v46,
               v13 + 1);
        v13 = v47;
        v12 = v46;
        if ( v5 < 0 )
        {
          v33 = (unsigned int)v5;
          v28 = 1527LL;
LABEL_52:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v28,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)v33);
          goto LABEL_54;
        }
      }
      v47 = ++v13;
      v31 = &v12[3 * v13 - 3];
      if ( v31 )
      {
        v31[1] = v40;
        v31[2] = v41;
        v32 = v39;
        v39 = 0LL;
        v41 = 0LL;
        v40 = 0LL;
        *v31 = v32;
      }
      v34 = 2 * v3;
      v4[v34] = v10;
      v4[v34 + 1] = v12[3 * v3];
      v35 = v3;
      LODWORD(v3) = v51;
    }
    v36 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*a1[141] + 32LL))(a1[141], (unsigned int)v3, v4);
    v5 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1534LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v36);
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
LABEL_55:
      if ( v12 )
      {
        if ( v13 )
        {
          v37 = (__int64)v12;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v37);
            v37 += 24LL;
            --v13;
          }
          while ( v13 );
        }
        CoTaskMemFree(v12);
        v46 = 0LL;
      }
      v47 = 0LL;
      v49 = 0LL;
      goto LABEL_61;
    }
    v27 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1[141] + 40LL))(a1[141], v35 + 1);
    v5 = v27;
    if ( v27 >= 0 )
    {
      v5 = 0;
      goto LABEL_54;
    }
    v28 = 1537LL;
    goto LABEL_51;
  }
  v5 = -2147024362;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1473LL,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_64:
  v45 = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
