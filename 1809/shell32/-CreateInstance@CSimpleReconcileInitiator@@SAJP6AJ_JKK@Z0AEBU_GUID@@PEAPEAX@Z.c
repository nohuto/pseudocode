/*
 * XREFs of ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x1804F5034
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803FB750 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSimpleReconcileInitiator@@UEAAKXZ @ 0x1804F52A0 (-Release@CSimpleReconcileInitiator@@UEAAKXZ.c)
 */

__int64 __fastcall CSimpleReconcileInitiator::CreateInstance(
        int (*a1)(__int64, unsigned int, unsigned int),
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a4 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[4] = 0LL;
    *v6 = &CSimpleReconcileInitiator::`vftable';
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180582160, &GUID_99180161_da16_101a_935c_444553540000, a4);
    CSimpleReconcileInitiator::Release((CSimpleReconcileInitiator *)v7);
  }
  return v5;
}
