/*
 * XREFs of ?GetDisplayName@CHomeGroupUserGroupedAutoList@@UEAAJPEAPEAG@Z @ 0x18045F970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804621B8 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetDisplayName(
        CHomeGroupUserGroupedAutoList *this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)this + 8) + 24LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}
