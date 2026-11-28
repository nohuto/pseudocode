/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance @ 0x1804DA080
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x1804D9A40 (--0CTypeAheadSearchHistoryProvider@@QEAA@XZ.c)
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
