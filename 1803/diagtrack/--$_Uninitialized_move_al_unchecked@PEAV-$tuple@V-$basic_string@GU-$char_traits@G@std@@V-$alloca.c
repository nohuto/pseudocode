/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@0@PEAV10@00AEAV?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180034240
 * Callers:
 *     ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@1@AEBQEBG0$$QEA_N$$QEAH@Z @ 0x1800343AC (--$emplace_back@AEBQEBGAEBQEBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move_al_unchecked<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
        char *a1,
        char *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // r10
  __int64 v5; // rcx
  _QWORD *v7; // [rsp+50h] [rbp+18h]
  _QWORD *v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v8 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 32;
      v4 = a3 + 4;
      v5 = a1 - (char *)a3 - 32;
      do
      {
        *a3 = *(_QWORD *)((char *)v4 + v5);
        *(v4 - 1) = 0LL;
        *v4 = 0LL;
        *(_OWORD *)(v4 - 3) = *(_OWORD *)(v3 - 3);
        *(_OWORD *)(v4 - 1) = *(_OWORD *)(v3 - 1);
        *(v3 - 1) = 0LL;
        *v3 = 7LL;
        *((_WORD *)v3 - 12) = 0;
        v4[3] = 0LL;
        v4[4] = 0LL;
        *(_OWORD *)(v4 + 1) = *(_OWORD *)(v3 + 1);
        *(_OWORD *)(v4 + 3) = *(_OWORD *)(v3 + 3);
        v3[3] = 0LL;
        v3[4] = 7LL;
        *((_WORD *)v3 + 4) = 0;
        a3 += 9;
        v7 = a3;
        v4 += 9;
        v3 += 9;
      }
      while ( (char *)v4 + v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(v8, v7);
    throw;
  }
  return a3;
}
