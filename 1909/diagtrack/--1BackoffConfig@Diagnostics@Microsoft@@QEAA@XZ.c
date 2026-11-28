/*
 * XREFs of ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053D18
 * Callers:
 *     ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800539A8 (--1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$4 @ 0x180073048 (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$5 @ 0x18007305B (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BackoffConfig::~BackoffConfig(Microsoft::Diagnostics::BackoffConfig *this)
{
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 672));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 448));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 224));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(this);
}
