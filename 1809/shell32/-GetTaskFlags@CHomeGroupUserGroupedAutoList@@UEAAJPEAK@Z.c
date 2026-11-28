/*
 * XREFs of ?GetTaskFlags@CHomeGroupUserGroupedAutoList@@UEAAJPEAK@Z @ 0x180460A60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804621B8 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetTaskFlags(CHomeGroupUserGroupedAutoList *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 136LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}
