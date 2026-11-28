/*
 * XREFs of ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180100390
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800FE2A8 (--$-0$$V@-$_Ref_count_obj@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update(
        Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE SystemInformation[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  const GUID *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v4 = v3 < 0;
  }
  if ( v4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      49LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\iskerneldebuggerpresentmetadata.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  *((_BYTE *)this + 16) = SystemInformation[1] == 0;
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v12 = 0;
      v10 = v7;
      v11 = 1;
      TlgWrite(v5, &unk_1802B1735, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
