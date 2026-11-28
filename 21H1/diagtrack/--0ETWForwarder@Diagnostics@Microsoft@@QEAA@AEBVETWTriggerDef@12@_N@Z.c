/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1800FEEF0
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800FEE60 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@$$QEA_N@Z @ 0x180155FA0 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA-AV-$shared_p.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FEF58 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        char a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rcx
  char v6; // r9
  __int64 v7; // r8
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)a2 + 96);
  v5 = *((_QWORD *)a2 + 14);
  if ( *((_QWORD *)a2 + 15) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v6 = *((_BYTE *)a2 + 88);
  v7 = *((_QWORD *)a2 + 10);
  v10[0] = v3;
  v10[1] = v5;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((_DWORD)this, (_DWORD)a2 + 56, v7, v6, (__int64)v10, a3);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  return this;
}
