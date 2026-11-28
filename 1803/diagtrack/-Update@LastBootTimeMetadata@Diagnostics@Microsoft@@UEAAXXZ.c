/*
 * XREFs of ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D80D0
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D6744 (--$-0$$V@-$_Ref_count_obj@VLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LastBootTimeMetadata::Update(
        Microsoft::Diagnostics::LastBootTimeMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  const GUID *v4; // r9
  bool v5; // sf
  _QWORD SystemInformation[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  char *v8; // [rsp+80h] [rbp-28h]
  int v9; // [rsp+88h] [rbp-20h]
  int v10; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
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
      47LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastboottimemetadata.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  *((_QWORD *)this + 2) = SystemInformation[0];
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v10 = 0;
    v8 = (char *)this + 16;
    v9 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230100, (LPCGUID)0x402, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
