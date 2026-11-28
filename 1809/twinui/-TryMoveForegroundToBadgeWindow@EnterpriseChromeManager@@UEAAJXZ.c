/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeManager@@UEAAJXZ @ 0x1801E4540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnterpriseChromeManager::TryMoveForegroundToBadgeWindow(EnterpriseChromeManager *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 45);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 128LL))(v1);
  return 0LL;
}
