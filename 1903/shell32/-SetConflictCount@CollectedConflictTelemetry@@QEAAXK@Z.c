/*
 * XREFs of ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x180446308
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1802DF384 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800CA130 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CollectedConflictTelemetry::SetConflictCount(CollectedConflictTelemetry *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rax
  unsigned int v5; // esi
  char *v6; // rax
  char *v7; // rbx

  v2 = a2;
  *((_DWORD *)this + 2) = a2;
  CZeroInitNew::operator delete(*(void **)this);
  v4 = 12 * v2;
  v5 = v2;
  if ( !is_mul_ok(v2, 0xCuLL) )
    v4 = -1LL;
  v6 = (char *)operator new[]((DirectUI *)v4, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
    `vector constructor iterator'(
      v6,
      12LL,
      v5,
      (void (__fastcall *)(char *))IndividualConflictTelemetry::IndividualConflictTelemetry);
  else
    v7 = 0LL;
  *(_QWORD *)this = v7;
}
