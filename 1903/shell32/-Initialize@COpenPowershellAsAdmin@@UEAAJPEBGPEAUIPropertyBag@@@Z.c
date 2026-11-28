/*
 * XREFs of ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180322950
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006142C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801002B8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180322824 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1803228C0 (-Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall COpenPowershellAsAdmin::Initialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  int v4; // ebx
  char *v5; // rcx
  signed __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int16 v9; // r9
  char *v10; // rax
  _QWORD v12[4]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = COpenCmdPromptAsAdmin::Initialize((COpenCmdPromptAsAdmin *)this, a2, a3);
  if ( v4 >= 0 )
  {
    memset(v12, 0, 24);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v12,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\PowerShell\\3",
           (__int64)L"ConsoleHostShortcutTarget");
    if ( v4 >= 0 )
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v12[0], pszPath, 260LL) )
      {
        v4 = -2147467259;
LABEL_18:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
        return (unsigned int)v4;
      }
      if ( !PathFileExistsW(pszPath) )
        goto LABEL_8;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)(this + 1),
             (__int64)pszPath,
             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v4 != -2147024894 )
    {
LABEL_16:
      if ( v4 >= 0 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
               this + 1,
               (char *)L" -noexit -command Set-Location -literalPath '%V'",
               0x30uLL);
      goto LABEL_18;
    }
LABEL_8:
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           this + 1,
           0xAuLL);
    if ( v4 >= 0 )
    {
      v5 = (char *)this[1];
      v6 = (char *)L"powershell" - v5;
      v7 = 11LL;
      do
      {
        v8 = v7 - 1;
        if ( v7 == 1 )
          break;
        v9 = *(_WORD *)&v5[v6];
        if ( !v9 )
          break;
        *(_WORD *)v5 = v9;
        --v7;
        v5 += 2;
      }
      while ( v8 );
      v10 = v5 - 2;
      if ( v7 )
        v10 = v5;
      *(_WORD *)v10 = 0;
      this[2] = (LPVOID)10;
    }
    goto LABEL_16;
  }
  return (unsigned int)v4;
}
