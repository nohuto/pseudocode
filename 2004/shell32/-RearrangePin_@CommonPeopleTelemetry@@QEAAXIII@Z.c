/*
 * XREFs of ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z @ 0x18032BD8C
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x18032BA50 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x18032CDA0 (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLog.c)
 */

void __fastcall CommonPeopleTelemetry::RearrangePin_(CommonPeopleTelemetry *this, int a2, int a3, int a4)
{
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp-19h] BYREF
  int v10; // [rsp+3Ch] [rbp-15h] BYREF
  int v11; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+1Fh]
  int *v15; // [rsp+78h] [rbp+27h]
  __int64 v16; // [rsp+80h] [rbp+2Fh]
  int *v17; // [rsp+88h] [rbp+37h]
  __int64 v18; // [rsp+90h] [rbp+3Fh]

  v7 = *(_DWORD **)(wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(
                      this,
                      _lambda_d2dfcefe90c696f2f984ba2092e12d6b_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v7 > 5u )
  {
    if ( tlgKeywordOn((__int64)v7, 0x400000000000LL) )
    {
      v9 = a4;
      v17 = &v9;
      v10 = a3;
      v15 = &v10;
      v11 = a2;
      v13 = &v11;
      v18 = 4LL;
      v16 = 4LL;
      v14 = 4LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v8,
        (unsigned __int8 *)dword_180618CA2,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
}
