/*
 * XREFs of ?OnNoRemainingEscalations@SelfDiagSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18014F3D0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::SelfDiagSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-9h] BYREF
  const struct _GUID *v5; // [rsp+50h] [rbp+17h]
  __int64 v6; // [rsp+58h] [rbp+1Fh]
  const GUID *v7; // [rsp+60h] [rbp+27h]
  __int64 v8; // [rsp+68h] [rbp+2Fh]
  char *v9; // [rsp+70h] [rbp+37h]
  __int64 v10; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  char v12; // [rsp+B8h] [rbp+7Fh] BYREF

  v12 = (char)a4;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
  {
    v5 = a2;
    v9 = &v12;
    v6 = 16LL;
    v7 = a3;
    v8 = 8LL;
    v10 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802359DC, a3, a4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    322LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
    (const char *)0x139F);
  JUMPOUT(0x18014F47CLL);
}
