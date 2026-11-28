/*
 * XREFs of ?GetDefaultColumn@CHomeGroupUserGroupedFolder@@UEAAJKPEAK0@Z @ 0x18045F7A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x180462478 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetDefaultColumn(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, unsigned int *))(**((_QWORD **)this + 14) + 120LL))(
             *((_QWORD *)this + 14),
             a2,
             a3,
             a4);
  return result;
}
