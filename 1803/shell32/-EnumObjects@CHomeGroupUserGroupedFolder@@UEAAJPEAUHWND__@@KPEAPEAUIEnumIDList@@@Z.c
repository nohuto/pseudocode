/*
 * XREFs of ?EnumObjects@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803F10A0
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x1803F1100 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1803F3F68 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::EnumObjects(
        CHomeGroupUserGroupedFolder *this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 14) + 32LL))(
             *((_QWORD *)this + 14),
             a2,
             a3,
             a4);
  return result;
}
