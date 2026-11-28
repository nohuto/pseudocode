/*
 * XREFs of ?GetDefaultColumnState@CHomeGroupUserGroupedFolder@@UEAAJIPEAK@Z @ 0x1803F1600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1803F3F68 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetDefaultColumnState(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        unsigned int *a3)
{
  __int64 result; // rax

  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 14) + 128LL))(
             *((_QWORD *)this + 14),
             a2,
             a3);
  return result;
}
