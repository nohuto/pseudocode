/*
 * XREFs of ??1UserIdentityCacheEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E490
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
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
