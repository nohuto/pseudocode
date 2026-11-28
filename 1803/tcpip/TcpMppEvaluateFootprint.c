/*
 * XREFs of TcpMppEvaluateFootprint @ 0x1C0108724
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C001AC80 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C01088FC (TcpMppEventHandler.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     WPP_SF_DDIIII @ 0x1C0109D70 (WPP_SF_DDIIII.c)
 */

bool TcpMppEvaluateFootprint()
{
  __int64 v0; // rbp
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 v4; // r15
  ULONG ActiveProcessorCount; // eax
  __int64 v6; // rdx
  char v7; // si
  __int64 v8; // r8
  int *v9; // rcx
  __int64 v10; // r8
  int *v11; // rcx
  __int64 v12; // r9
  unsigned __int32 v13; // r8d
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rtt
  unsigned int v18; // edi
  signed __int32 v19; // eax
  unsigned __int64 v20; // rbx

  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = ActiveProcessorCount;
  v7 = 1;
  if ( v3 && ActiveProcessorCount )
  {
    v8 = ActiveProcessorCount;
    v9 = (int *)(*(_QWORD *)(v3 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v9 + 5);
      v2 += *v9;
      v1 += *((_QWORD *)v9 + 6);
      v9 += 32;
      --v8;
    }
    while ( v8 );
  }
  if ( v4 && ActiveProcessorCount )
  {
    v10 = ActiveProcessorCount;
    v11 = (int *)(*(_QWORD *)(v4 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v11 + 5);
      v2 += *v11;
      v1 += *((_QWORD *)v11 + 6);
      v11 += 32;
      --v10;
    }
    while ( v10 );
  }
  if ( v3 )
    InetDereferenceAf(v3, ActiveProcessorCount);
  if ( v4 )
    InetDereferenceAf(v4, v6);
  v12 = 840 * v2;
  v13 = _InterlockedExchangeAdd(&dword_1C01E90A8, 0);
  if ( v13 )
  {
    v14 = v0 + v1 + v12 + _InterlockedExchangeAdd64(&ReassemblySize, 0LL);
    v17 = 0xFFFF * ((v14 >> 12) + ((v14 & 0xFFF) != 0));
    v15 = v17 / v13;
    v16 = v17 % v13;
    v18 = v15;
    if ( v15 >= 0xFFFF )
      v18 = 0xFFFF;
    v19 = _InterlockedExchangeAdd(&dword_1C01E9098, 0);
    if ( v19 == -1 )
    {
      v16 = 0x63FF9C00uLL % v13;
      v20 = 0x63FF9C00uLL / v13;
    }
    else
    {
      v20 = (unsigned int)(v19 - _InterlockedExchangeAdd(&dword_1C01E9094, 0));
    }
    if ( v20 >= 0xFFFF )
      LODWORD(v20) = 0xFFFF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIII(*((_QWORD *)WPP_GLOBAL_Control + 3), v16, 0xFFFFLL, v18, v20, v12, v1, v0);
    }
    return v18 > (unsigned int)v20;
  }
  return v7;
}
