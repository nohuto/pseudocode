/*
 * XREFs of ?OnTraceRemoval@SelfDiagSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801A0A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnTraceRemoval(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3,
        char a4)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+5Ch] [rbp-2Ch]
  __int64 v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a4 )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
      {
        v12 = 0;
        v15 = 0;
        v10 = v8;
        v11 = 16;
        v13 = v7;
        v14 = 8;
        TlgWrite(v4, &unk_1802B7C2A, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      304LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
      (const char *)0x139F);
    JUMPOUT(0x1801A0ACALL);
  }
}
