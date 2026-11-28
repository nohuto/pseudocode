/*
 * XREFs of ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800ADB74
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800ADC00 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800ACA24 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ACC10 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800AD2FC (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x1800DABB0 (-StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_ParseDesktop(LPCWSTR *this, PCWSTR psz2)
{
  int v4; // edx
  int CanContinue; // ebx
  const WCHAR *v6; // rsi
  const WCHAR *v8; // r8
  __int64 v9; // r9
  unsigned __int16 v10; // ax
  const unsigned __int16 *v11; // rdx
  int v13; // [rsp+40h] [rbp-38h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    v6 = psz2 + 1;
    if ( *psz2 != 92 )
      v6 = psz2;
    if ( !(unsigned int)StrCmpIWithRoot(v6, v4, (unsigned __int16 **)this + 5) )
    {
      v8 = &v6[lstrlenW(this[5])];
      v10 = *v8;
      v11 = v8 + 1;
      if ( *v8 == 92 )
        v10 = *v11;
      if ( v10 )
      {
        if ( *v8 != 92 )
          v11 = v8;
        return (unsigned int)CShellUrl::_ParseRelativePidl(
                               (CShellUrl *)this,
                               v11,
                               &v13,
                               v9,
                               (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                               0,
                               1);
      }
      else
      {
        return (unsigned int)CShellUrl::_SetPidl((CShellUrl *)this, &c_idlDesktop);
      }
    }
  }
  return (unsigned int)CanContinue;
}
