/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance @ 0x180464FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x180464990 (--0CTypeAheadSearchHistoryProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTypeAheadSearchHistoryProvider *v4; // rdi
  CTypeAheadSearchHistoryProvider *v6; // rax
  CTypeAheadSearchHistoryProvider *v7; // rsi
  CTypeAheadSearchHistoryProvider *v8; // rbx
  unsigned int v9; // ebx

  *a3 = 0LL;
  v4 = 0LL;
  v6 = (CTypeAheadSearchHistoryProvider *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x30uLL);
    v4 = CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(v8);
    v8 = 0LL;
    v7 = v4;
  }
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  v9 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v9 = (**(__int64 (__fastcall ***)(CTypeAheadSearchHistoryProvider *, __int64, _QWORD *))v4)(v4, a2, a3);
    (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v9;
}
