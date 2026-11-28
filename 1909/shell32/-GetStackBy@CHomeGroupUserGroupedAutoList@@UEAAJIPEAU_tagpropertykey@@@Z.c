/*
 * XREFs of ?GetStackBy@CHomeGroupUserGroupedAutoList@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180462170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x180463BC8 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetStackBy(
        CHomeGroupUserGroupedAutoList *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  *a3 = PKEY_Null;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 8) + 40LL))(
             *((_QWORD *)this + 8),
             a2,
             a3);
  return result;
}
