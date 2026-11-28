/*
 * XREFs of ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180101C60
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800FFF74 (--$-0$$V@-$_Ref_count_obj@VLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LastBootTimeMetadata::Update(
        Microsoft::Diagnostics::LastBootTimeMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _QWORD SystemInformation[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  const GUID *v10; // [rsp+80h] [rbp-28h]
  int v11; // [rsp+88h] [rbp-20h]
  int v12; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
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
      47LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastboottimemetadata.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  *((_QWORD *)this + 2) = SystemInformation[0];
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v12 = 0;
      v10 = v7;
      v11 = 8;
      TlgWrite(v5, &unk_1802D94FD, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
