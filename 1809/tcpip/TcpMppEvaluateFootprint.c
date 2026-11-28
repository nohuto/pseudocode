/*
 * XREFs of TcpMppEvaluateFootprint @ 0x1C01466FC
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C0037D50 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C01468DC (TcpMppEventHandler.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     WPP_SF_DDIIII @ 0x1C0147910 (WPP_SF_DDIIII.c)
 */

bool TcpMppEvaluateFootprint()
{
  __int64 v0; // rbp
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 v4; // r15
  ULONG ActiveProcessorCount; // eax
  char v6; // si
  __int64 v7; // r8
  int *v8; // rcx
  __int64 v9; // r8
  int *v10; // rcx
  __int64 v11; // r9
  unsigned __int32 v12; // r8d
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rtt
  unsigned int v17; // edi
  signed __int32 v18; // eax
  unsigned __int64 v19; // rbx

  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = 1;
  if ( v3 && ActiveProcessorCount )
  {
    v7 = ActiveProcessorCount;
    v8 = (int *)(*(_QWORD *)(v3 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v8 + 5);
      v2 += *v8;
      v1 += *((_QWORD *)v8 + 6);
      v8 += 32;
      --v7;
    }
    while ( v7 );
  }
  if ( v4 && ActiveProcessorCount )
  {
    v9 = ActiveProcessorCount;
    v10 = (int *)(*(_QWORD *)(v4 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v10 + 5);
      v2 += *v10;
      v1 += *((_QWORD *)v10 + 6);
      v10 += 32;
      --v9;
    }
    while ( v9 );
  }
  if ( v3 )
    InetDereferenceAf(v3);
  if ( v4 )
    InetDereferenceAf(v4);
  v11 = 1048 * v2;
  v12 = _InterlockedExchangeAdd(&dword_1C0206128, 0);
  if ( v12 )
  {
    v13 = v0 + v1 + v11 + _InterlockedExchangeAdd64(&ReassemblySize, 0LL);
    v16 = 0xFFFF * ((v13 >> 12) + ((v13 & 0xFFF) != 0));
    v14 = v16 / v12;
    v15 = v16 % v12;
    v17 = v14;
    if ( v14 >= 0xFFFF )
      v17 = 0xFFFF;
    v18 = _InterlockedExchangeAdd(&dword_1C0206118, 0);
    if ( v18 == -1 )
    {
      v15 = 0x63FF9C00uLL % v12;
      v19 = 0x63FF9C00uLL / v12;
    }
    else
    {
      v19 = (unsigned int)(v18 - _InterlockedExchangeAdd(&dword_1C0206114, 0));
    }
    if ( v19 >= 0xFFFF )
      LODWORD(v19) = 0xFFFF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIII(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, 0xFFFFLL, v17, v19, v11, v1, v0);
    }
    return v17 > (unsigned int)v19;
  }
  return v6;
}
