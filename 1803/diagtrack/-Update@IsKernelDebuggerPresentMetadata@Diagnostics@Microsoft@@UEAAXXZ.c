/*
 * XREFs of ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D85E0
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D66B0 (--$-0$$V@-$_Ref_count_obj@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update(
        Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  const GUID *v4; // r9
  bool v5; // sf
  _BYTE SystemInformation[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v5 = v3 < 0;
  }
  if ( v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      49LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\iskerneldebuggerpresentmetadata.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  *((_BYTE *)this + 16) = SystemInformation[1] == 0;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v10 = 0;
    v8 = (char *)this + 16;
    v9 = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230265, (LPCGUID)0x402, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
