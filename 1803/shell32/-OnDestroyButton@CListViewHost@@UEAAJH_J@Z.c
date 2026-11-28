/*
 * XREFs of ?OnDestroyButton@CListViewHost@@UEAAJH_J@Z @ 0x18039E470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::OnDestroyButton(CListViewHost *this, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  return 0LL;
}
