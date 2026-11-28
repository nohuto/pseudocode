/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance @ 0x1804DA630
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x1804D9FF0 (--0CTypeAheadSearchHistoryProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTypeAheadSearchHistoryProvider *v5; // rax
  CTypeAheadSearchHistoryProvider *v6; // rbx
  CTypeAheadSearchHistoryProvider *v7; // rax
  CTypeAheadSearchHistoryProvider *v8; // rdi
  unsigned int v9; // ebx

  *a3 = 0LL;
  v5 = (CTypeAheadSearchHistoryProvider *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5
    && (memset_0(v5, 0, 0x30uLL),
        v7 = CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(v6),
        (v8 = v7) != 0LL) )
  {
    v9 = (**(__int64 (__fastcall ***)(CTypeAheadSearchHistoryProvider *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
