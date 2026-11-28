/*
 * XREFs of ?GetStackIconSize@CHomeGroupUserGroupedAutoList@@UEAAJPEAH@Z @ 0x1804622D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x180463BC8 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetStackIconSize(CHomeGroupUserGroupedAutoList *this, int *a2)
{
  __int64 result; // rax

  *a2 = -1;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 8) + 144LL))(*((_QWORD *)this + 8), a2);
  return result;
}
