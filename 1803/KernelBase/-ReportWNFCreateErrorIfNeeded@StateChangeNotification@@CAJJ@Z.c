/*
 * XREFs of ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x18007DA2C
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800C5ECC (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x180072A00 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

signed int __fastcall StateChangeNotification::ReportWNFCreateErrorIfNeeded(NTSTATUS a1)
{
  signed int result; // eax
  __int64 v2; // rcx
  const struct _TlgProvider_t *v3; // rax
  signed int v4; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  signed int *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  result = RtlNtStatusToDosErrorNoTeb(a1);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  v4 = result;
  if ( result < 0 )
  {
    v3 = StateManagerTelemetry::Provider(v2);
    if ( *(_DWORD *)v3 > 5u
      && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
    {
      v8 = 0;
      v6 = &v4;
      v7 = 4;
      TlgWrite(v3, &unk_18020B432, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return v4;
  }
  return result;
}
