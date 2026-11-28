/*
 * XREFs of ?MapColumnToSCID@CHomeGroupUserGroupedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180462FA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1804644A4 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::MapColumnToSCID(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 14) + 152LL))(
             *((_QWORD *)this + 14),
             a2,
             a3);
  return result;
}
