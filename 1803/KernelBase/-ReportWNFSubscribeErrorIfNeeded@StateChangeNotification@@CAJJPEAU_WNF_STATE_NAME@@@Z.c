/*
 * XREFs of ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z @ 0x18007DAD4
 * Callers:
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18006FCD4 (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x180072A00 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

signed int __fastcall StateChangeNotification::ReportWNFSubscribeErrorIfNeeded(NTSTATUS a1, struct _WNF_STATE_NAME *a2)
{
  signed int result; // eax
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rax
  signed int v6; // [rsp+30h] [rbp-68h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  signed int *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  struct _WNF_STATE_NAME *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  result = RtlNtStatusToDosErrorNoTeb(a1);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  v6 = result;
  if ( result < 0 )
  {
    v5 = StateManagerTelemetry::Provider(v4);
    if ( *(_DWORD *)v5 > 5u
      && (*((_QWORD *)v5 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v5 + 3) & 0x400000000000LL) == *((_QWORD *)v5 + 3) )
    {
      v10 = 0;
      v13 = 0;
      v8 = &v6;
      v9 = 4;
      v11 = a2;
      v12 = 8;
      TlgWrite(v5, &unk_18020B3DF, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return v6;
  }
  return result;
}
