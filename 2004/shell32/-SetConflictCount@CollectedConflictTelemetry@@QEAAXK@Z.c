/*
 * XREFs of ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x180469B2C
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18030FE5C (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801C272C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CollectedConflictTelemetry::SetConflictCount(CollectedConflictTelemetry *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v4; // esi
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rbx

  v2 = a2;
  *((_DWORD *)this + 2) = a2;
  CZeroInitNew::operator delete(*(void **)this);
  v4 = v2;
  v5 = 12 * v2;
  if ( !is_mul_ok(v2, 0xCuLL) )
    v5 = -1LL;
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
    `vector constructor iterator'(
      v6,
      12LL,
      v4,
      (void (__fastcall *)(char *))IndividualConflictTelemetry::IndividualConflictTelemetry);
  else
    v7 = 0LL;
  *(_QWORD *)this = v7;
}
