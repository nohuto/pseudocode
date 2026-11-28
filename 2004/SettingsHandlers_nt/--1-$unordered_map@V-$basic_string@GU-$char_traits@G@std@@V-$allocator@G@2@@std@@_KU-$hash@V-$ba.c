/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x180021280
 * Callers:
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$1 @ 0x18023D23A (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unordered_map<std::wstring,unsigned __int64>::~unordered_map<std::wstring,unsigned __int64>(
        _QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return std::list<std::pair<std::wstring const,unsigned __int64>>::~list<std::pair<std::wstring const,unsigned __int64>>(a1);
}
