/*
 * XREFs of ?OnTraceRemoval@SelfDiagSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18014F500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnTraceRemoval(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const GUID *a3,
        const GUID *a4)
{
  _QWORD v4[5]; // [rsp+30h] [rbp-58h] BYREF
  int v5; // [rsp+58h] [rbp-30h]
  int v6; // [rsp+5Ch] [rbp-2Ch]
  const GUID *v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !(_BYTE)a4 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      297LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
      (const char *)0x139F);
    JUMPOUT(0x18014F5BCLL);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x48) != 0 && (qword_1802D0108 & 0x48) == qword_1802D0108 )
  {
    v4[4] = a2;
    v6 = 0;
    v5 = 16;
    v7 = a3;
    v9 = 0;
    v8 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235A43, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v4);
  }
}
