/*
 * XREFs of ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x18027E194
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180285348 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x18003DB00 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        unsigned __int8 *a4,
        const WCHAR **a5)
{
  _QWORD *v9; // rax
  int v10; // ecx
  const WCHAR *v11; // rdx
  TraceLoggingHProvider v12; // r10
  int v14; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v17[16]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-68h] BYREF
  int *v19; // [rsp+90h] [rbp-58h]
  int v20; // [rsp+98h] [rbp-50h]
  int v21; // [rsp+9Ch] [rbp-4Ch]
  _BYTE v22[16]; // [rsp+A0h] [rbp-48h] BYREF

  v9 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v9[1] > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x800000000000uLL);
    if ( (_BYTE)v9 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, *a3);
      v10 = *a4;
      v21 = 0;
      v11 = *a5;
      v14 = v10;
      v19 = &v14;
      v20 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v11);
      LOBYTE(v9) = TlgWrite(v12, &unk_180503648, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
