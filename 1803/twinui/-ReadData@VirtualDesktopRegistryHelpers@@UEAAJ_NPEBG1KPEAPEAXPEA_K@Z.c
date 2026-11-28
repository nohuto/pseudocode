/*
 * XREFs of ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z @ 0x180382170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180095E1C (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800D0D98 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18015A864 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopRegistryHelpers::ReadData(
        VirtualDesktopRegistryHelpers *this,
        char a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned int a5,
        void **Type,
        unsigned __int64 *phkResult)
{
  void **v9; // rsi
  unsigned __int64 *v10; // r14
  char v11; // dl
  __int64 v12; // r10
  __int64 v13; // rdx
  unsigned int v14; // ebx
  HKEY *v15; // rcx
  HKEY v16; // rdi
  LSTATUS v17; // eax
  bool v18; // cc
  void *lpData; // rbx
  unsigned __int32 v20; // eax
  void *v22[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  DWORD cbData; // [rsp+68h] [rbp+28h] BYREF

  v22[1] = (void *)-2LL;
  v9 = Type;
  *Type = 0LL;
  v10 = phkResult;
  *phkResult = 0LL;
  if ( a2 )
  {
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 3) )
    {
      v13 = 43LL;
      goto LABEL_4;
    }
LABEL_6:
    if ( !v11 )
      v15 = (HKEY *)(v12 + 16);
    v16 = *v15;
    phkResult = 0LL;
    if ( a3 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)&phkResult,
        0LL);
      v17 = RegOpenKeyW(v16, a3, (PHKEY)&phkResult);
      v14 = v17;
      v18 = v17 <= 0;
      if ( v17 )
        goto LABEL_12;
      v16 = (HKEY)phkResult;
    }
    v17 = RegQueryValueExW(v16, a4, 0LL, (LPDWORD)&Type, 0LL, &cbData);
    v14 = v17;
    v18 = v17 <= 0;
    if ( !v17 )
    {
      if ( (_DWORD)Type == a5 )
      {
        lpData = CoTaskMemAlloc(cbData);
        v22[0] = lpData;
        if ( lpData )
        {
          v20 = RegQueryValueExW(v16, a4, 0LL, 0LL, (LPBYTE)lpData, &cbData);
          if ( v20 )
          {
            v14 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x42,
                    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
                    (const char *)v20);
          }
          else
          {
            v22[0] = 0LL;
            *v9 = lpData;
            *v10 = cbData;
            v14 = 0;
          }
        }
        else
        {
          v14 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            65LL,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
            (const char *)0x8007000ELL);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(v22);
      }
      else
      {
        v14 = -2147023267;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          62LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
          (const char *)0x8007065DLL);
      }
      goto LABEL_24;
    }
LABEL_12:
    if ( !v18 )
      v14 = (unsigned __int16)v17 | 0x80070000;
LABEL_24:
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((HKEY *)&phkResult);
    return v14;
  }
  if ( wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 2) )
  {
    v15 = (HKEY *)(v12 + 24);
    goto LABEL_6;
  }
  v13 = 40LL;
LABEL_4:
  v14 = -2147024894;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
    (const char *)0x80070002LL);
  return v14;
}
