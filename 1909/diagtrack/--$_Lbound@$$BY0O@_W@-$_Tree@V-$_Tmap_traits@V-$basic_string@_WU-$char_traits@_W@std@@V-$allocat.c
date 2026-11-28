/*
 * XREFs of ??$_Lbound@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEAY0O@$$CB_W@Z @ 0x18006719C
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18006D098 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Lbound<wchar_t [14]>(
        __int64 *a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbx
  __int128 v3; // xmm6
  bool v4; // cf
  __int64 *v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-48h]
  __int128 v8; // [rsp+20h] [rbp-48h]
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v1 = (__int64 *)*a1;
  v2 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v2 + 25) )
  {
    *((_QWORD *)&v7 + 1) = 13LL;
    *(_QWORD *)&v7 = L"kill-duration";
    v3 = v7;
    do
    {
      v4 = (unsigned __int64)v2[7] < 8;
      v5 = v2 + 4;
      v9 = v3;
      if ( !v4 )
        v5 = (__int64 *)v2[4];
      *(_QWORD *)&v8 = v5;
      *((_QWORD *)&v8 + 1) = v2[6];
      v10 = v8;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v9) >= 0 )
      {
        v1 = v2;
        v2 = (__int64 *)*v2;
      }
      else
      {
        v2 = (__int64 *)v2[2];
      }
    }
    while ( !*((_BYTE *)v2 + 25) );
  }
  return v1;
}
