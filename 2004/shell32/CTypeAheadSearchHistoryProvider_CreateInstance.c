/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance @ 0x1805016A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x180500FE8 (--0CTypeAheadSearchHistoryProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTypeAheadSearchHistoryProvider *v5; // rax
  CTypeAheadSearchHistoryProvider *v6; // rax
  CTypeAheadSearchHistoryProvider *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CTypeAheadSearchHistoryProvider *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (*(_OWORD *)v5 = 0LL,
        *((_OWORD *)v5 + 1) = 0LL,
        *((_OWORD *)v5 + 2) = 0LL,
        v6 = CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(v5),
        (v7 = v6) != 0LL) )
  {
    v8 = (**(__int64 (__fastcall ***)(CTypeAheadSearchHistoryProvider *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
