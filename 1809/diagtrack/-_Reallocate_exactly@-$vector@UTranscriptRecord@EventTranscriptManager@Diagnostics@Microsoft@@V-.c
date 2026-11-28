/*
 * XREFs of ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180210A74
 * Callers:
 *     ?reserve@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180211170 (-reserve@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@U.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocate_exactly(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rcx
  char *v6; // rax
  char *v7; // r8
  char *v8; // rdx
  __int64 v9; // rcx

  v4 = (a1[1] - *a1) / 88;
  v5 = 88 * a2;
  if ( a2 > 0x2E8BA2E8BA2E8BALL )
    v5 = -1LL;
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  v7 = a1[1];
  if ( *a1 != v7 )
  {
    v8 = v6 + 48;
    v9 = *a1 - v6;
    do
    {
      *((_DWORD *)v8 - 12) = *(_DWORD *)&v8[v9 - 48];
      *((_QWORD *)v8 - 5) = *(_QWORD *)&v8[v9 - 40];
      *((_QWORD *)v8 - 4) = *(_QWORD *)&v8[v9 - 32];
      *((_QWORD *)v8 - 1) = 0LL;
      *(_QWORD *)v8 = 0LL;
      *(_OWORD *)(v8 - 24) = *(_OWORD *)&v8[v9 - 24];
      *(_OWORD *)(v8 - 8) = *(_OWORD *)&v8[v9 - 8];
      *(_QWORD *)&v8[v9 - 8] = 0LL;
      *(_QWORD *)&v8[v9] = 7LL;
      *(_WORD *)&v8[v9 - 24] = 0;
      *((_QWORD *)v8 + 3) = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *(_OWORD *)(v8 + 8) = *(_OWORD *)&v8[v9 + 8];
      *(_OWORD *)(v8 + 24) = *(_OWORD *)&v8[v9 + 24];
      *(_QWORD *)&v8[v9 + 24] = 0LL;
      *(_QWORD *)&v8[v9 + 32] = 7LL;
      *(_WORD *)&v8[v9 + 8] = 0;
      v8 += 88;
    }
    while ( &v8[v9 - 48] != v7 );
  }
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(a1, v6, v4, a2);
}
