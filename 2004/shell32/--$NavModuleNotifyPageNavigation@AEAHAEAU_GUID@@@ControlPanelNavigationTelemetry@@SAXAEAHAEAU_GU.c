/*
 * XREFs of ??$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GUID@@@Z @ 0x18012B574
 * Callers:
 *     _lambda_dd5efd1b2c9b35702c2ba5cb7a387176_::operator() @ 0x18012B650 (_lambda_dd5efd1b2c9b35702c2ba5cb7a387176_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Provider@ControlPanelNavigationTelemetry@@SAQEBU_tlgProvider_t@@XZ @ 0x1801265DC (-Provider@ControlPanelNavigationTelemetry@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ControlPanelNavigationTelemetry::NavModuleNotifyPageNavigation<int &,_GUID &>(int *a1, __int128 *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm0
  int v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  __int128 v10; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  __int128 *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  v4 = ControlPanelNavigationTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a2;
      v8 = *a1;
      v9 = 0x2000000LL;
      v16 = &v9;
      v17 = 8LL;
      v14 = &v10;
      v12 = &v8;
      v10 = v6;
      v15 = 16LL;
      v13 = 4LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v5,
                     (unsigned __int8 *)dword_18061DF73,
                     0LL,
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v4;
}
