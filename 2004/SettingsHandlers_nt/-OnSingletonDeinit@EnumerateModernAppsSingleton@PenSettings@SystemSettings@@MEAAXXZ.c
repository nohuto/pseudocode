/*
 * XREFs of ?OnSingletonDeinit@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@MEAAXXZ @ 0x180160F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180039A2C (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V1.c)
 */

void __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::OnSingletonDeinit(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)((char *)this + 168);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
    (__int64)this + 168,
    *(__int64 **)(*((_QWORD *)this + 21) + 8LL));
  *(_QWORD *)(*v1 + 8LL) = *v1;
  *(_QWORD *)*v1 = *v1;
  *(_QWORD *)(*v1 + 16LL) = *v1;
  v1[1] = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 5) + 80LL))((char *)this - 40);
}
