/*
 * XREFs of ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800D4510
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D4100 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D2E00 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800D4498 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x1800D4594 (-StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D8A88 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_ParseDesktop(LPCWSTR *this, PCWSTR psz2)
{
  int v4; // edx
  int CanContinue; // ebx
  const WCHAR *v6; // r14
  const WCHAR *v8; // rax
  unsigned __int16 v9; // cx
  const unsigned __int16 *v10; // r9
  int v12; // [rsp+40h] [rbp-38h] BYREF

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
      v9 = *v8;
      if ( *v8 == 92 )
        v9 = v8[1];
      v10 = v8 + 1;
      if ( *v8 != 92 )
        v10 = v8;
      if ( v9 )
        return (unsigned int)CShellUrl::_ParseRelativePidl(
                               (CShellUrl *)this,
                               v10,
                               &v12,
                               (__int64)v10,
                               (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                               0,
                               1);
      else
        return (unsigned int)CShellUrl::_SetPidl((CShellUrl *)this, &c_idlDesktop);
    }
  }
  return (unsigned int)CanContinue;
}
