/*
 * XREFs of ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x1801BD744
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801C8180 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 __fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Emplace_reallocate<tagDIAGNOSTIC_REPORT_DATA>(
        __int64 a1,
        _BYTE *a2,
        const void *a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // r12
  size_t v12; // rcx
  char *v13; // rax
  char *v14; // rdi
  __int64 v15; // r15
  char *v16; // r13
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  void *v19; // rcx
  size_t v20; // r8
  __int64 result; // rax
  unsigned __int64 v22; // [rsp+60h] [rbp+8h]
  char *v23; // [rsp+68h] [rbp+10h]

  v5 = (__int64)&a2[-*(_QWORD *)a1] / 8064;
  v6 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 8064LL;
  if ( v6 == 0x8208208208208LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 8064LL;
  v9 = v8 >> 1;
  if ( v8 <= 0x8208208208208LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v22 = v10;
  v11 = 8064 * v10;
  v12 = 8064 * v10;
  if ( v10 > 0x8208208208208LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v13;
  v23 = v13;
  try
  {
    v15 = 8064 * v5;
    v16 = &v13[v15];
    memcpy_0(&v13[v15], a3, 0x1F80uLL);
    v17 = *(_BYTE **)(a1 + 8);
    v18 = *(_BYTE **)a1;
    v19 = v14;
    if ( a2 == v17 )
    {
      v20 = v17 - v18;
    }
    else
    {
      memmove_0(v14, v18, (size_t)&a2[-*(_QWORD *)a1]);
      v19 = v16 + 8064;
      v20 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)(8064 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 8064LL)));
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[8064 * v7];
    *(_QWORD *)(a1 + 16) = &v14[v11];
    result = v15 + *(_QWORD *)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)(8064 * v22));
    throw;
  }
  return result;
}
