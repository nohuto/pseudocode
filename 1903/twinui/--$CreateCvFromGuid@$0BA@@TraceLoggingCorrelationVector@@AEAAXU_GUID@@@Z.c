/*
 * XREFs of ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x180150634
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x180154D94 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180213180 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1802147B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x1800A33B4 (--$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall TraceLoggingCorrelationVector::CreateCvFromGuid<16>(
        TraceLoggingCorrelationVector *this,
        _GUID *baseGuid)
{
  __int128 v2; // xmm0
  unsigned __int8 pInput[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int128)*baseGuid;
  this->m_cchCvBaseValue = 23;
  *(_OWORD *)pInput = v2;
  this->m_CurrentIdAndSize = 0x1900000000LL;
  memset_0(this, 0, 0x81uLL);
  TLV::Base64Encode<129>(pInput, 0x10uLL, (char (*)[129])this);
  *(_WORD *)&this->m_CvBaseValue[22] = 46;
}
