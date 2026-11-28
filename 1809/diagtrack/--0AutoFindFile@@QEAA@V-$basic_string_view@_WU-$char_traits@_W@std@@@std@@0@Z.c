/*
 * XREFs of ??0AutoFindFile@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180040948
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180042350 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180251FB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall AutoFindFile::AutoFindFile(void *a1, const void **a2, __m128i *a3)
{
  __m128i v5; // xmm1
  _WORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _WORD *v9; // rax

  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  v5 = *a3;
  *((_QWORD *)a1 + 6) = 0LL;
  *((_QWORD *)a1 + 7) = 7LL;
  *((_WORD *)a1 + 16) = 0;
  std::wstring::assign((char *)a1 + 32, (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
  *((_QWORD *)a1 + 8) = -1LL;
  *((_WORD *)a1 + 36) = 0;
  std::wstring::assign((char *)a1, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  v6 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v6 = *(_WORD **)a1;
  v7 = *((_QWORD *)a1 + 2);
  if ( v6[v7 - 1] == 92 )
  {
    v8 = v7 - 1;
    *((_QWORD *)a1 + 2) = v8;
    v9 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v9 = *(_WORD **)a1;
    v9[v8] = 0;
  }
  return a1;
}
