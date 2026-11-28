/*
 * XREFs of ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AEC30
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E055C (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801AEC98 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

char *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  std::_Ref_count_base *v5; // rcx

  v2 = a2[1];
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    v2 = a2[1];
  }
  *(_QWORD *)(a1 + 536) = *a2;
  v5 = *(std::_Ref_count_base **)(a1 + 544);
  *(_QWORD *)(a1 + 544) = v2;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return std::wstring::operator=((char *)(a1 + 352), (unsigned __int64 *)(*a2 + 80LL));
}
