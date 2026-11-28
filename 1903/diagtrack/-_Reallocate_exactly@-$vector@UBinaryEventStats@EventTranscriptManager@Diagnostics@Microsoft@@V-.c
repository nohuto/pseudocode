/*
 * XREFs of ?_Reallocate_exactly@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18022280C
 * Callers:
 *     ?reserve@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1802232AC (-reserve@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@U.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Reallocate_exactly(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rcx
  char *v6; // rax
  char *v7; // r8
  char *v8; // rdx
  __int64 v9; // rcx

  v4 = (a1[1] - *a1) / 80;
  v5 = 80 * a2;
  if ( a2 > 0x333333333333333LL )
    v5 = -1LL;
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  v7 = a1[1];
  if ( *a1 != v7 )
  {
    v8 = v6 + 56;
    v9 = *a1 - v6;
    do
    {
      *((_QWORD *)v8 - 5) = 0LL;
      *((_QWORD *)v8 - 4) = 0LL;
      *(_OWORD *)(v8 - 56) = *(_OWORD *)&v8[v9 - 56];
      *(_OWORD *)(v8 - 40) = *(_OWORD *)&v8[v9 - 40];
      *(_QWORD *)&v8[v9 - 40] = 0LL;
      *(_QWORD *)&v8[v9 - 32] = 7LL;
      *(_WORD *)&v8[v9 - 56] = 0;
      *((_QWORD *)v8 - 1) = 0LL;
      *(_QWORD *)v8 = 0LL;
      *(_OWORD *)(v8 - 24) = *(_OWORD *)&v8[v9 - 24];
      *(_OWORD *)(v8 - 8) = *(_OWORD *)&v8[v9 - 8];
      *(_QWORD *)&v8[v9 - 8] = 0LL;
      *(_QWORD *)&v8[v9] = 7LL;
      *(_WORD *)&v8[v9 - 24] = 0;
      *((_DWORD *)v8 + 2) = *(_DWORD *)&v8[v9 + 8];
      *((_QWORD *)v8 + 2) = *(_QWORD *)&v8[v9 + 16];
      v8 += 80;
    }
    while ( &v8[v9 - 56] != v7 );
  }
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Change_array(a1, v6, v4, a2);
}
