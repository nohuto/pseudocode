/*
 * XREFs of ?AddUInt64@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801A6E3C
 * Callers:
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x1801A99FC (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801A6914 (-AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventSignatureBuilder::AddUInt64(
        Microsoft::Diagnostics::EventSignatureBuilder *this,
        unsigned __int64 a2)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  v2[0] = 8LL;
  v2[1] = &v3;
  v3 = (((unsigned int)a2 & 0xFF000000 | ((a2 & 0xFF0000 | (((a2 << 16) | (unsigned __int16)a2 & 0xFF00) << 16)) << 16)) << 8) | ((a2 & 0xFF00000000LL | ((a2 & 0xFF0000000000LL | (((a2 >> 16) | a2 & 0xFF000000000000LL) >> 16)) >> 16)) >> 8);
  Microsoft::Diagnostics::EventSignatureBuilder::AddBytes(this, v2);
}
