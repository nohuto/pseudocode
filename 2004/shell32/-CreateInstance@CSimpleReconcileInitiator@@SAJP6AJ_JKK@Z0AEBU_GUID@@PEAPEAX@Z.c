/*
 * XREFs of ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x18051E294
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x18041F4A0 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleReconcileInitiator@@AEAA@P6AJ_JKK@Z0@Z @ 0x18051E1BC (--0CSimpleReconcileInitiator@@AEAA@P6AJ_JKK@Z0@Z.c)
 *     ?Release@CSimpleReconcileInitiator@@UEAAKXZ @ 0x18051E4E0 (-Release@CSimpleReconcileInitiator@@UEAAKXZ.c)
 */

__int64 __fastcall CSimpleReconcileInitiator::CreateInstance(
        int (*a1)(__int64, unsigned int, unsigned int),
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // edi
  CSimpleReconcileInitiator *v6; // rax
  int (*v7)(__int64, unsigned int, unsigned int); // rdx
  CSimpleReconcileInitiator *v8; // rbx

  *a4 = 0LL;
  v5 = -2147024882;
  v6 = (CSimpleReconcileInitiator *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v8 = CSimpleReconcileInitiator::CSimpleReconcileInitiator(v6, v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v5 = QISearch(v8, &stru_1805AF530, &GUID_99180161_da16_101a_935c_444553540000, a4);
    CSimpleReconcileInitiator::Release(v8);
  }
  return v5;
}
