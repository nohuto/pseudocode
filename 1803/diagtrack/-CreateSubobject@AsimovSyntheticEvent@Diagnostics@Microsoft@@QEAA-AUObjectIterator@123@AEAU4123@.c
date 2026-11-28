/*
 * XREFs of ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@VJsonObjectType@23@@Z @ 0x18015E65C
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004253C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@PEBGAEBV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@KK@Z @ 0x180199D24 (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     _lambda_f5f358256509a05839b19fc4db2c146f_::operator()_Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[13]_ @ 0x1801B8BA8 (_lambda_f5f358256509a05839b19fc4db2c146f_--operator()_Microsoft--Diagnostics--AsimovSyntheticEve.c)
 *     _lambda_f5f358256509a05839b19fc4db2c146f_::operator()_Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x1801B8DE8 (_lambda_f5f358256509a05839b19fc4db2c146f_--operator()_Microsoft--Diagnostics--Asimo_ea_1801B8DE8.c)
 *     ?FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA434 (-FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ?CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@VJsonObjectType@23@@Z @ 0x18015E6EC (-CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@1.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        int a1,
        _OWORD *a2,
        int a3,
        __int64 a4,
        char a5)
{
  _OWORD *result; // rax
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF

  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobjectMetadataOnly(a1, (_DWORD)a2, a3, a4, a5);
  JsonBuilder::AddValue(a1 + 8, (unsigned int)&v10, 0, a3, a4, (a5 != 1) + 254, 0, 0LL);
  result = a2;
  *a2 = v10;
  return result;
}
