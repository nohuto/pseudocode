/*
 * XREFs of ?GetAutoListFlags@CHomeGroupUserGroupedAutoList@@UEAAJPEAW4AUTOLISTFLAGS@@@Z @ 0x180461500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804641F8 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetAutoListFlags(
        CHomeGroupUserGroupedAutoList *this,
        enum AUTOLISTFLAGS *a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, enum AUTOLISTFLAGS *))(**((_QWORD **)this + 8) + 120LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}
