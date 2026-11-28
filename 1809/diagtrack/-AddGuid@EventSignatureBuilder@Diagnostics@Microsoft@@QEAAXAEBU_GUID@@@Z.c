/*
 * XREFs of ?AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801A6D24
 * Callers:
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x1801A99FC (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??$?0$$CBW4byte@gsl@@$07X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x1800641D0 (--$-0$$CBW4byte@gsl@@$07X@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@AEBV-$span@$$CBW4byte@gsl@@$07@1.c)
 *     ?AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801A6914 (-AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801A6DA0 (-AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A6DF0 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventSignatureBuilder::AddGuid(
        Microsoft::Diagnostics::EventSignatureBuilder *this,
        const struct _GUID *a2)
{
  __int64 v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 *Data4; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(this, a2->Data1);
  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt16(this, a2->Data2);
  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt16(this, a2->Data3);
  Data4 = a2->Data4;
  if ( a2 == (const struct _GUID *)-8LL )
  {
    _o_terminate(v4);
    __debugbreak();
  }
  gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(&v5, (__int64 *)&Data4);
  v6 = v5;
  Microsoft::Diagnostics::EventSignatureBuilder::AddBytes(this, &v6);
}
