/*
 * XREFs of ?AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801A6DA0
 * Callers:
 *     ?AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801A6D24 (-AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801A6F00 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801A6914 (-AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventSignatureBuilder::AddUInt16(
        Microsoft::Diagnostics::EventSignatureBuilder *this,
        u_short a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  u_short v4; // [rsp+50h] [rbp+18h] BYREF

  v3[0] = 2LL;
  v4 = htons(a2);
  v3[1] = &v4;
  Microsoft::Diagnostics::EventSignatureBuilder::AddBytes(this, v3);
}
