/*
 * XREFs of ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x180105400
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180105044 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180006008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::ReportWNFCreateErrorIfNeeded(NTSTATUS a1)
{
  signed int v1; // eax
  __int64 v2; // rcx
  signed int v3; // ebx
  __int64 v4; // rcx
  signed int v6; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  char v8[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  signed int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v1 = RtlNtStatusToDosErrorNoTeb(a1);
  v3 = v1;
  if ( v1 > 0 )
    v3 = (unsigned __int16)v1 | 0x80070000;
  if ( v3 < 0 )
  {
    v4 = wil::details::static_lazy<StateManagerTelemetry>::get(
           v2,
           _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
    if ( *(_DWORD *)v4 > 2u
      && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
    {
      v14 = 0;
      v11 = 0;
      v12 = &v6;
      v13 = 4;
      v9 = &v7;
      v6 = v3;
      v7 = 0x1000000LL;
      v10 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        v4,
        (unsigned __int8 *)dword_18027ED43,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return (unsigned int)v3;
}
