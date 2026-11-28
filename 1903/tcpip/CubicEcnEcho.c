/*
 * XREFs of CubicEcnEcho @ 0x1C014A6F8
 * Callers:
 *     TcpCcmEcnEcho @ 0x1C014E33C (TcpCcmEcnEcho.c)
 * Callees:
 *     UpdateWindowMax @ 0x1C002DE14 (UpdateWindowMax.c)
 *     ChangeHystartState @ 0x1C002DEC8 (ChangeHystartState.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqq @ 0x1C01368F0 (McTemplateK0pqqq.c)
 */

__int64 __fastcall CubicEcnEcho(unsigned __int64 *a1, unsigned int *a2, unsigned int *a3, unsigned int a4, int a5)
{
  unsigned int v9; // esi
  unsigned __int64 *v10; // r9
  unsigned int Arg3; // eax
  unsigned int Arg1; // [rsp+20h] [rbp-68h]
  unsigned int Arg2; // [rsp+28h] [rbp-60h]
  GUID Activity; // [rsp+40h] [rbp-48h] BYREF

  ChangeHystartState((__int64)a1, 2, *a2, *a3);
  if ( *a2 != a4 )
  {
    UpdateWindowMax((__int64)a1, *a2, a4, 0);
    v9 = a5 * a4;
    if ( v9 <= 7 * *a2 / 0xA )
      v9 = 7 * *a2 / 0xA;
    *a3 = v9;
    *a2 = v9;
    *a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) >> 10;
  }
  v10 = a1 - 26;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 321) & 0x200) != 0)
    && (byte_1C020AC92 & 8) != 0 )
  {
    Arg3 = *((_DWORD *)v10 + 31);
    *(_QWORD *)Activity.Data4 = 0LL;
    Arg2 = *a3;
    Arg1 = *a2;
    *(_QWORD *)&Activity.Data1 = a1 - 26;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CUBIC_DATA_TRANSFER_ECN,
      &Activity,
      v10,
      Arg1,
      Arg2,
      Arg3);
  }
  return 0LL;
}
