/*
 * XREFs of ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802BEB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1802BE840 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802BEAA0 (-Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall COpenPowershellAsAdmin::Initialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  __int64 result; // rax
  int v5; // ebx
  unsigned __int64 v6; // r8
  __int64 v7; // rdi
  _WORD *v8; // rax
  char *v9; // rcx
  signed __int64 v10; // rax
  __int64 v11; // rdx
  __int16 v12; // r8
  char *v13; // rax
  char *v14; // rdx
  __int64 v15; // rcx
  signed __int64 v16; // rax
  __int64 v17; // r8
  __int16 v18; // r9
  char *v19; // rax
  __int64 v20; // r14
  LPVOID v21; // rax
  _QWORD v22[4]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  result = COpenCmdPromptAsAdmin::Initialize((COpenCmdPromptAsAdmin *)this, a2, a3);
  if ( (int)result >= 0 )
  {
    memset(v22, 0, 24);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v22,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\PowerShell\\3",
           (__int64)L"ConsoleHostShortcutTarget");
    if ( v5 >= 0 )
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v22[0], pszPath, 260LL) )
      {
        v5 = -2147467259;
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        return (unsigned int)v5;
      }
      if ( !PathFileExistsW(pszPath) )
        goto LABEL_8;
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 1,
             (__int64)pszPath,
             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v5 != -2147024894 )
    {
LABEL_25:
      if ( v5 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this + 1);
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               this + 1,
               (unsigned __int64)this[2] + 48);
        if ( v5 >= 0 )
        {
          v14 = (char *)this[1] + 2 * (_QWORD)this[2];
          v15 = 49LL;
          v16 = (char *)L" -noexit -command Set-Location -literalPath '%V'" - v14;
          do
          {
            v17 = v15 - 1;
            if ( v15 == 1 )
              break;
            v18 = *(_WORD *)&v14[v16];
            if ( !v18 )
              break;
            *(_WORD *)v14 = v18;
            --v15;
            v14 += 2;
          }
          while ( v17 );
          v19 = v14 - 2;
          if ( v15 )
            v19 = v14;
          *(_WORD *)v19 = 0;
          this[2] = (char *)this[2] + 48;
        }
      }
      goto LABEL_34;
    }
LABEL_8:
    v6 = (unsigned __int64)this[3];
    if ( v6 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this + 1);
      if ( this[1] )
        v6 = (unsigned __int64)this[2] + 1;
      else
        v6 = 0LL;
      this[3] = (LPVOID)v6;
    }
    v7 = 11LL;
    if ( !v6 )
    {
      if ( !is_mul_ok(0xBuLL, 2uLL) )
      {
LABEL_15:
        v5 = -2147024362;
        goto LABEL_25;
      }
      v8 = CoTaskMemAlloc(0x16uLL);
      if ( v8 )
      {
        this[3] = (LPVOID)11;
        this[1] = v8;
        *v8 = 0;
        goto LABEL_18;
      }
LABEL_42:
      v5 = -2147024882;
      goto LABEL_25;
    }
    if ( v6 < 0xB )
    {
      if ( !is_mul_ok(v6, 2uLL) )
        goto LABEL_15;
      v20 = 11LL;
      if ( 2 * v6 >= 0xB )
        v20 = 2 * v6;
      v21 = CoTaskMemRealloc(this[1], 2 * v20);
      if ( !v21 )
        goto LABEL_42;
      this[3] = (LPVOID)v20;
      this[1] = v21;
    }
LABEL_18:
    v9 = (char *)this[1];
    v10 = (char *)L"powershell" - v9;
    do
    {
      v11 = v7 - 1;
      if ( v7 == 1 )
        break;
      v12 = *(_WORD *)&v9[v10];
      if ( !v12 )
        break;
      *(_WORD *)v9 = v12;
      --v7;
      v9 += 2;
    }
    while ( v11 );
    v13 = v9 - 2;
    v5 = 0;
    if ( v7 )
      v13 = v9;
    *(_WORD *)v13 = 0;
    this[2] = (LPVOID)10;
    goto LABEL_25;
  }
  return result;
}
