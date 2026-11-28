/*
 * XREFs of ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1800E9574
 * Callers:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800E94B0 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1800E963C (-_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1800E96CC (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1800E98A4 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLIShellFolder::_GetNextWrapper(CACLIShellFolder *this, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int PidlName; // ebx
  unsigned int v6; // r9d
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  while ( 1 )
  {
    v4 = *((_QWORD *)this + 8);
    v9 = 0;
    PidlName = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v4 + 24LL))(v4, 1LL, &pv, &v9);
    if ( PidlName )
      goto LABEL_7;
    PidlName = CACLIShellFolder::_GetPidlName(this, (const struct _ITEMID_CHILD *)pv, a2, v6);
    if ( PidlName >= 0 )
      PidlName = CACLIShellFolder::_PassesFilter(this, (const struct _ITEMID_CHILD *)pv);
    CoTaskMemFree(pv);
    if ( PidlName >= 0 )
    {
      if ( !PidlName )
        return (unsigned int)PidlName;
LABEL_7:
      if ( (unsigned int)CACLIShellFolder::_TryNextPath(this) )
        return (unsigned int)PidlName;
    }
  }
}
