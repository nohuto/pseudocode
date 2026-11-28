/*
 * XREFs of ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D7770
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800D68D4 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D88F8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Do_if@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x1800D9D58 (-_Do_if@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@.c)
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800D9F3C (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800DBEB8 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x180237164 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned int>::operator=(__int64 a1, const void **a2)
{
  char *v4; // rdx
  char *v5; // rcx
  void *v6; // r9
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r8
  char *v10; // rdi
  size_t v11; // rbx
  unsigned __int64 v12; // rcx
  __int64 v13; // rbx
  char *v14; // rax
  size_t v15; // rbx

  if ( (const void **)a1 != a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    v6 = *(void **)a1;
    if ( v4 == v5 )
    {
      *(_QWORD *)(a1 + 8) = v6;
    }
    else
    {
      v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v6) >> 2;
      v9 = (v5 - v4) >> 2;
      if ( v9 > v8 )
      {
        if ( v9 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 2 )
        {
          if ( v6 )
          {
            operator delete(*(void **)a1);
            v5 = (char *)a2[1];
            v4 = (char *)*a2;
          }
          v12 = (v5 - v4) >> 2;
          *(_QWORD *)a1 = 0LL;
          *(_QWORD *)(a1 + 8) = 0LL;
          *(_QWORD *)(a1 + 16) = 0LL;
          if ( v12 )
          {
            if ( v12 > 0x3FFFFFFFFFFFFFFFLL )
              std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
            v13 = 4 * v12;
            v14 = (char *)operator new(4 * v12);
            if ( !v14 )
              std::_Xbad_alloc();
            *(_QWORD *)a1 = v14;
            *(_QWORD *)(a1 + 8) = v14;
            *(_QWORD *)(a1 + 16) = &v14[v13];
            v15 = ((_BYTE *)a2[1] - (_BYTE *)*a2) & 0xFFFFFFFFFFFFFFFCuLL;
            *(_QWORD *)(a1 + 8) = (char *)memmove_0(v14, *a2, v15) + v15;
          }
        }
        else
        {
          v10 = &v4[4 * v8];
          memmove_0(*(void **)a1, v4, 4 * v8);
          v11 = ((_BYTE *)a2[1] - v10) & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), v10, v11) + v11;
        }
      }
      else
      {
        memmove_0(*(void **)a1, v4, 4 * v9);
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 4 * (((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2);
      }
    }
  }
  return a1;
}
