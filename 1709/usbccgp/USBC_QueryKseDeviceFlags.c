/*
 * XREFs of USBC_QueryKseDeviceFlags @ 0x1C0022408
 * Callers:
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C00080E0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000AD30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBC_QueryKseDeviceFlags(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  unsigned int v7; // r14d
  int v8; // ebp
  NTSTATUS v9; // eax
  int v10; // edx
  NTSTATUS v11; // eax
  int v12; // edx
  __int64 v13; // [rsp+20h] [rbp-98h]
  __int64 v14; // [rsp+28h] [rbp-90h]
  wchar_t pszDest[40]; // [rsp+30h] [rbp-88h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  if ( WPP_MAIN_CB.Queue.ListEntry.Flink )
  {
    v7 = a1;
    v8 = a2;
    v9 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X&REV_%04X", a1, a2, a3);
    if ( v9 < 0 )
    {
      LODWORD(v14) = v9;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(a6, v10, 8, 12, (__int64)&WPP_519720b59e703c642a587e3268486c81_Traceguids, v14);
    }
    else
    {
      ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(
        pszDest,
        L"USB",
        a4);
      LODWORD(v13) = v8;
      v11 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X", v7, v13);
      if ( v11 < 0 )
      {
        LODWORD(v14) = v11;
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_d(a6, v12, 8, 13, (__int64)&WPP_519720b59e703c642a587e3268486c81_Traceguids, v14);
      }
      else
      {
        ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(
          pszDest,
          L"USB",
          a5);
      }
    }
  }
  else
  {
    *a4 = 0LL;
    *a5 = 0LL;
  }
}
