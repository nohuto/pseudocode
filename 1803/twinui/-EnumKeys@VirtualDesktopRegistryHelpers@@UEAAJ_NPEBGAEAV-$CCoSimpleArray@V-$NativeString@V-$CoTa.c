/*
 * XREFs of ?EnumKeys@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x180381C50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18003EF78 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800D0D98 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18015A864 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180333004 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopRegistryHelpers::EnumKeys(__int64 a1, char a2, const WCHAR *a3, _QWORD *a4)
{
  HKEY *v9; // rsi
  LSTATUS v10; // eax
  int v11; // ebx
  DWORD v12; // esi
  DWORD i; // edx
  int v14; // eax
  void *v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // rax
  unsigned __int32 v19; // eax
  __int64 v20; // r9
  const char *v21; // r9
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  HKEY phkResult; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-D0h]
  __int64 v27; // [rsp+40h] [rbp-C8h]
  __int64 v28; // [rsp+48h] [rbp-C0h]
  WCHAR Name[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v28 = -2LL;
  if ( a2 )
  {
    v9 = (HKEY *)(a1 + 24);
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)(a1 + 24)) )
      return 0LL;
  }
  else
  {
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)(a1 + 16)) )
      return 0LL;
    v9 = (HKEY *)(a1 + 24);
  }
  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  if ( !a2 )
    v9 = (HKEY *)(a1 + 16);
  v10 = RegOpenKeyW(*v9, a3, &phkResult);
  v11 = v10;
  if ( v10 )
  {
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
  }
  else
  {
    v12 = 0;
    for ( i = 0; ; i = v12 )
    {
      v19 = RegEnumKeyW(phkResult, i, Name, 0x104u);
      if ( v19 )
        break;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v25,
              (__int64)Name,
              0xFFFFFFFFFFFFFFFFuLL,
              v20);
      v11 = v14;
      if ( v14 < 0 )
      {
        v22 = (unsigned int)v14;
        v23 = 112LL;
        goto LABEL_26;
      }
      v11 = 0;
      v16 = a4[1];
      if ( v16 == a4[3] )
      {
        v11 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                (__int64)a4,
                v16 + 1,
                v15);
        if ( v11 < 0 )
          goto LABEL_24;
      }
      v17 = (_QWORD *)(*a4 + 24 * a4[1]++);
      if ( v17 )
      {
        v17[1] = v26;
        v17[2] = v27;
        v18 = v25;
        v25 = 0LL;
        v27 = 0LL;
        v26 = 0LL;
        *v17 = v18;
      }
      if ( v11 < 0 )
      {
LABEL_24:
        v22 = (unsigned int)v11;
        v23 = 113LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
          (const char *)v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v25);
        goto LABEL_28;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v25);
      ++v12;
    }
    v21 = 0LL;
    if ( v19 != 259 )
      v21 = (const char *)v19;
    if ( (_DWORD)v21 )
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x78,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
              v21);
    else
      v11 = 0;
  }
LABEL_28:
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&phkResult);
  return (unsigned int)v11;
}
