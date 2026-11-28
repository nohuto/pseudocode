/*
 * XREFs of ??1UserIdentityCacheEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserIdentityCacheEntry::~UserIdentityCacheEntry(
        Microsoft::Diagnostics::UserIdentityCacheEntry *this)
{
  std::_Ref_count_base *v2; // rcx

  std::wstring::_Tidy_deallocate((__int64)this + 48);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
