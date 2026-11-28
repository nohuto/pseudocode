/*
 * XREFs of ?s_SyncShowWakeFlyout@@YAKPEAX@Z @ 0x18045C620
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CWakeFlow@@QEAA@XZ @ 0x18045B3B8 (--0CWakeFlow@@QEAA@XZ.c)
 */

__int64 __fastcall s_SyncShowWakeFlyout(_DWORD *a1)
{
  CWakeFlow *v2; // rax
  CWakeFlow *v3; // rbx

  v2 = (CWakeFlow *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CWakeFlow::CWakeFlow(v2);
  a1[6] = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    a1[6] = (*(__int64 (__fastcall **)(CWakeFlow *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
              v3,
              *(_QWORD *)a1,
              *((_QWORD *)a1 + 1),
              *((_QWORD *)a1 + 2));
    (*(void (__fastcall **)(CWakeFlow *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
