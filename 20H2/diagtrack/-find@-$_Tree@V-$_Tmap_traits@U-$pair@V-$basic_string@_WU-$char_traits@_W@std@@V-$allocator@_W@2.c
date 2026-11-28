/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@2@@Z @ 0x180265CD8
 * Callers:
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180259050 (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x18025BAD0 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18007F110 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

char **__fastcall std::_Tree<std::_Tmap_traits<std::pair<std::wstring,long>,long,std::less<std::pair<std::wstring,long>>,std::allocator<std::pair<std::pair<std::wstring,long> const,long>>,0>>::find(
        char **a1,
        char **a2,
        __int64 a3)
{
  char *v3; // rdi
  char *v5; // r14
  char *v6; // rbx
  _QWORD *v7; // r8
  __int64 v8; // r8
  char **result; // rax

  v3 = *a1;
  v5 = *a1;
  v6 = (char *)*((_QWORD *)*a1 + 1);
  while ( !v6[25] )
  {
    if ( (unsigned __int8)std::operator<<wchar_t>(v6 + 32, (_QWORD *)a3)
      || !(unsigned __int8)std::operator<<wchar_t>((char *)a3, (_QWORD *)v6 + 4)
      && *((_DWORD *)v6 + 16) < *(_DWORD *)(a3 + 32) )
    {
      v6 = (char *)*((_QWORD *)v6 + 2);
    }
    else
    {
      v3 = v6;
      v6 = *(char **)v6;
    }
  }
  if ( v3 == v5
    || (unsigned __int8)std::operator<<wchar_t>((char *)a3, (_QWORD *)v3 + 4)
    || !(unsigned __int8)std::operator<<wchar_t>(v3 + 32, v7) && *(_DWORD *)(v8 + 32) < *((_DWORD *)v3 + 16) )
  {
    v3 = v5;
  }
  result = a2;
  *a2 = v3;
  return result;
}
