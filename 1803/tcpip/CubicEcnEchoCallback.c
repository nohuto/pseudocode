/*
 * XREFs of CubicEcnEchoCallback @ 0x1C0111B00
 * Callers:
 *     CubicNotifyEvent @ 0x1C0070F00 (CubicNotifyEvent.c)
 * Callees:
 *     StartNewCubicPeriod @ 0x1C0071300 (StartNewCubicPeriod.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqq @ 0x1C00EE840 (McTemplateK0pqqq.c)
 */

__int64 __fastcall CubicEcnEchoCallback(__int64 a1, unsigned int *a2, unsigned int **a3)
{
  unsigned int v6; // edx
  unsigned int v7; // r8d
  unsigned int v8; // r10d
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // edx
  _WORD *v15; // r9
  const unsigned int *v16; // rcx
  const unsigned int *v17; // rdx
  unsigned int Arg3; // [rsp+30h] [rbp-48h]
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  v6 = **a3;
  v7 = a2[2];
  if ( v6 != v7 )
  {
    StartNewCubicPeriod(a1, v6, v7);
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
    v12 = *(_DWORD *)(a1 + 16);
    v13 = a2[2] * a2[5];
    if ( v12 >= a2[3] )
      v12 = a2[3];
    v14 = 5 * v12 / 0xA;
    if ( v13 <= v14 )
      v13 = v14;
    *(_DWORD *)(a1 + 16) = v13;
  }
  v15 = (_WORD *)(a1 - 200);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v15[309] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v16 = a3[1];
    v17 = *a3;
    *(_QWORD *)Activity.Data4 = 0LL;
    Arg3 = *a2;
    *(_QWORD *)&Activity.Data1 = a1 - 200;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CUBIC_DATA_TRANSFER_ECN,
      &Activity,
      v15,
      *v17,
      *v16,
      Arg3);
  }
  return 0LL;
}
