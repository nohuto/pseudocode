/*
 * XREFs of ?GetSortColumn@CHomeGroupUserGroupedAutoList@@UEAAJIPEAU_tagpropertykey@@PEAH@Z @ 0x180462680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804641F8 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetSortColumn(
        CHomeGroupUserGroupedAutoList *this,
        unsigned int a2,
        struct _tagpropertykey *a3,
        int *a4)
{
  __int64 result; // rax

  *a3 = PKEY_Null;
  *a4 = 1;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 8) + 56LL))(
             *((_QWORD *)this + 8),
             a2,
             a3,
             a4);
  return result;
}
