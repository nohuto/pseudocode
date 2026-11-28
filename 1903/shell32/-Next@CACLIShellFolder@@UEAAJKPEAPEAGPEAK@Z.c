/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800D7880
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1800D7944 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1800D7C74 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18031D1E0 (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 */

HRESULT __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  HRESULT result; // eax
  WCHAR psz[520]; // [rsp+20h] [rbp-438h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0;
  *a3 = 0LL;
  if ( (*((_BYTE *)this + 636) & 0x40) != 0 && !CACLIShellFolder::_NextNamespaceExtension(this, psz, (unsigned int)a3) )
    goto LABEL_7;
  if ( !*((_QWORD *)this + 8) )
  {
    CACLIShellFolder::_TryNextPath(this);
    if ( !*((_QWORD *)this + 8) )
      return 1;
  }
  result = CACLIShellFolder::_GetNextWrapper(this, psz, (unsigned int)a3);
  if ( !result )
  {
LABEL_7:
    result = SHStrDupW(psz, a3);
    if ( !result )
    {
      if ( a4 )
        *a4 = 1;
    }
  }
  return result;
}
