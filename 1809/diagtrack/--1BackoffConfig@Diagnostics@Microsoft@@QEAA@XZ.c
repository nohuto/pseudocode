/*
 * XREFs of ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006BF38
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18006E610 (-_Destroy@-$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$4 @ 0x180081274 (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$5 @ 0x180081287 (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BackoffConfig::~BackoffConfig(Microsoft::Diagnostics::BackoffConfig *this)
{
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 672));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 448));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 224));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(this);
}
