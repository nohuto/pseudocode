/*
 * XREFs of CubicEcnEchoCallback @ 0x1C01486B4
 * Callers:
 *     CubicNotifyEvent @ 0x1C00327F0 (CubicNotifyEvent.c)
 * Callees:
 *     ChangeHystartState @ 0x1C00330CC (ChangeHystartState.c)
 *     UpdateCwndMax @ 0x1C0033128 (UpdateCwndMax.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqq @ 0x1C013401C (McTemplateK0pqqq.c)
 */

__int64 __fastcall CubicEcnEchoCallback(unsigned __int64 *a1, unsigned int *a2, unsigned int **a3)
{
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // r10d
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  unsigned int v11; // eax
  unsigned __int64 *v12; // r9
  const unsigned int *v13; // rcx
  const unsigned int *v14; // rdx
  unsigned int Arg3; // [rsp+30h] [rbp-48h]
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  ChangeHystartState((__int64)a1, 2, (__int64)a3);
  v6 = a2[2];
  v7 = **a3;
  if ( v7 != v6 )
  {
    UpdateCwndMax((__int64)a1, v7, v6, 0);
    v8 = a2[3];
    v9 = a2[2] * a2[5];
    v10 = **a3;
    v11 = v10;
    if ( v10 >= v8 )
      v11 = a2[3];
    if ( v9 <= 7 * v11 / 0xA )
    {
      if ( v10 >= v8 )
        v10 = a2[3];
      v9 = 7 * v10 / 0xA;
    }
    *a3[1] = v9;
    **a3 = *a3[1];
    *a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) >> 10;
  }
  v12 = a1 - 26;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v12 + 345) & 0x200) != 0)
    && (byte_1C0206F32 & 8) != 0 )
  {
    v13 = a3[1];
    v14 = *a3;
    *(_QWORD *)Activity.Data4 = 0LL;
    Arg3 = *a2;
    *(_QWORD *)&Activity.Data1 = a1 - 26;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CUBIC_DATA_TRANSFER_ECN,
      &Activity,
      v12,
      *v14,
      *v13,
      Arg3);
  }
  return 0LL;
}
