/*
 * XREFs of ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180051380
 * Callers:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x180050D74 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x180050E20 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x180050E7C (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x18005157C (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 */

char __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(
        __int64 *a1,
        char *a2)
{
  unsigned __int64 v3; // rdx
  char v5; // al
  __int64 v6; // r8
  char *v7; // rdi
  _BYTE *v8; // r10
  __int64 v9; // rcx
  char result; // al
  char *v11; // rcx

  v3 = a1[1];
  if ( (unsigned __int64)a2 >= v3 || (v5 = 1, *a1 > (unsigned __int64)a2) )
    v5 = 0;
  v6 = a1[2];
  if ( v5 )
  {
    v7 = &a2[-*a1];
    v8 = (_BYTE *)a1[1];
    v9 = *a1;
    if ( v3 == v6 )
    {
      if ( !(v9 + ~v3) )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(a1);
      v9 = *a1;
      v8 = (_BYTE *)a1[1];
    }
    result = v7[v9];
    *v8 = result;
  }
  else
  {
    v11 = (char *)a1[1];
    if ( v3 == v6 )
    {
      if ( !(*a1 + ~v3) )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(a1);
      v11 = (char *)a1[1];
    }
    result = *a2;
    *v11 = *a2;
  }
  ++a1[1];
  return result;
}
