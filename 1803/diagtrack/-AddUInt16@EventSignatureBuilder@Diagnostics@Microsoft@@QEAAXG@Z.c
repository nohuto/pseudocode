/*
 * XREFs of ?AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x18015502C
 * Callers:
 *     ?AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180154FD4 (-AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180155188 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 * Callees:
 *     ??$insert@PEAEX@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x18005E064 (--$insert@PEAEX@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$.c)
 */

void __fastcall Microsoft::Diagnostics::EventSignatureBuilder::AddUInt16(
        Microsoft::Diagnostics::EventSignatureBuilder *this,
        u_short a2)
{
  u_short v3; // ax
  _BYTE *v4; // r8
  u_short v5; // [rsp+40h] [rbp+8h] BYREF
  char v6; // [rsp+42h] [rbp+Ah] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = htons(a2);
  v4 = (_BYTE *)*((_QWORD *)this + 1);
  v5 = v3;
  std::vector<unsigned char>::insert<unsigned char *,void>((const void **)this, &v7, v4, &v5, (__int64)&v6);
}
