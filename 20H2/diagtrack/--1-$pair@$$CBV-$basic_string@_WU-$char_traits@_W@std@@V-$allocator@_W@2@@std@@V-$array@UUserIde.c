/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@QEAA@XZ @ 0x18017A368
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180177710 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_180177710.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180154C58 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::pair<std::wstring const,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>::~pair<std::wstring const,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>(
        char *a1)
{
  `eh vector destructor iterator'(
    a1 + 32,
    80LL,
    3LL,
    (void (*)(void *))Microsoft::Diagnostics::UserIdentityCacheEntry::~UserIdentityCacheEntry);
  std::wstring::_Tidy_deallocate((char **)a1);
}
