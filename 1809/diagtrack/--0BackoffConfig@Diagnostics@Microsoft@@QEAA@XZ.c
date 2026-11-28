/*
 * XREFs of ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800812B4
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180080F48 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4EAC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BackoffConfig *__fastcall Microsoft::Diagnostics::BackoffConfig::BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(this);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 224));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 448));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::BackoffConfig *)((char *)this + 672));
  *((_DWORD *)this + 224) = 0;
  *((_DWORD *)this + 225) = 0;
  return this;
}
