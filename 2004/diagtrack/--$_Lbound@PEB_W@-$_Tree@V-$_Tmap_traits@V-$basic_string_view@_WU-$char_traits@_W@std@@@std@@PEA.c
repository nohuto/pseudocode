/*
 * XREFs of ??$_Lbound@PEB_W@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@AEBQEB_W@Z @ 0x1801DD9D8
 * Callers:
 *     ?Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z @ 0x1801DDE40 (-Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Lbound<wchar_t const *>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-38h]
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = qword_180386578;
  v4 = *(_QWORD *)(qword_180386578 + 8);
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = -1LL;
    *(_QWORD *)&v7 = *a2;
    do
      ++v5;
    while ( *(_WORD *)(*a2 + 2 * v5) );
    *((_QWORD *)&v7 + 1) = v5;
    *(_OWORD *)v9 = *(_OWORD *)(v4 + 32);
    v8 = v7;
    if ( (int)Microsoft::Diagnostics::Utils::String::ICompare(v9, (__int64 *)&v8) >= 0 )
    {
      v2 = v4;
      v4 = *(_QWORD *)v4;
    }
    else
    {
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  return v2;
}
