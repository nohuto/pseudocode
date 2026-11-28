/*
 * XREFs of ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800EBEE0
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800EAC00 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800EAE88 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800EB7AC (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::_ParseCurrentDir(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        const unsigned __int16 *a2,
        int *a3)
{
  __int64 result; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v7; // r9

  result = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( (int)result >= 0 )
  {
    v7 = this[9];
    result = v7 == 0LL ? 0x80004005 : 0;
    if ( v7 )
      return CShellUrl::_ParseRelativePidl((CShellUrl *)this, a2, a3, (__int64)v7, v7, 1, 1);
  }
  return result;
}
