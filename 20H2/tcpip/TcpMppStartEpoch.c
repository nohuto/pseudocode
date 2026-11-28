/*
 * XREFs of TcpMppStartEpoch @ 0x1C0113E5C
 * Callers:
 *     TcpMppEventHandler @ 0x1C01136A8 (TcpMppEventHandler.c)
 *     TcpMppStartEpisode @ 0x1C0113C90 (TcpMppStartEpisode.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqqqq_EtwWriteTransfer @ 0x1C0113250 (McTemplateK0qqqxxqqqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDDDD @ 0x1C011482C (WPP_SF_DDDIIDDDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // ebp
  __int64 v6; // rax
  __int64 v7; // r9
  unsigned int v8; // edx
  unsigned int *v9; // rsi
  __int64 *v10; // rdi
  unsigned int v11; // r8d
  unsigned __int32 v12; // r8d
  unsigned __int32 v13; // edx
  unsigned __int32 v14; // r10d
  signed __int32 v15; // ecx
  unsigned __int32 v16; // r10d
  unsigned int v17; // ecx
  unsigned __int64 v18; // r8
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = a1;
  v4 = qword_1C0207EE0 & 1;
  if ( a3 )
    v6 = *a3;
  else
    v6 = MEMORY[0xFFFFF78000000014];
  qword_1C0207F00 = v6;
  qword_1C0207F08 = v6;
  v7 = 2LL * (((_DWORD)qword_1C0207EE0 - 1) & 1);
  dword_1C0207EEC = dword_1C0207EF4;
  dword_1C0207EF0 = dword_1C0207EF8;
  TcpMpcb[v7] = v6 - 8000000;
  v8 = 0;
  if ( !_InterlockedExchangeAdd(&dword_1C0207F30, 0) )
  {
    v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v10 = &TcpMpcb[v7 + 1];
LABEL_6:
    v11 = 0;
    goto LABEL_20;
  }
  v12 = _InterlockedExchangeAdd(&dword_1C0207F78, 0);
  v13 = _InterlockedExchangeAdd(&dword_1C0207F74, 0);
  v14 = _InterlockedExchangeAdd(&dword_1C0207F84, 0);
  if ( v12 == -1 )
  {
    v15 = _InterlockedExchangeAdd(&dword_1C0207F7C, 0);
    v12 = _InterlockedCompareExchange(&dword_1C0207F78, v15, -1);
    if ( v12 == -1 )
      v12 = v15;
  }
  if ( v13 >= v12 || dword_1C0207F94 )
  {
    v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v10 = &TcpMpcb[v7 + 1];
    if ( _InterlockedExchangeAdd(&dword_1C0207EF8, 0) )
    {
      v8 = 0;
      goto LABEL_6;
    }
    v8 = 0xFFFF;
    v11 = 6553;
  }
  else
  {
    if ( v12 < v14 )
      v14 = v12;
    if ( v13 > v14 )
      v14 = v13;
    v16 = v14 - v13;
    v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v10 = &TcpMpcb[v7 + 1];
    *v9 = 6553 * v16;
    v17 = 0xFFFF * (6553 * v16 / (v12 - v13));
    v11 = 6553 * v16 / (v12 - v13);
    *(_DWORD *)v10 = v17;
    v8 = v17 / 0x1999;
  }
LABEL_20:
  *v9 = v11;
  *(_DWORD *)v10 = v8;
  _InterlockedAdd((_DWORD *)&qword_1C0207EE0 + 1, 1u);
  v18 = 408 * v3;
  v19 = 800;
  if ( !*(_DWORD *)v10 )
    v19 = 20;
  v20 = v19 + a2;
  if ( !(v19 + a2) )
    v20 = 1;
  HIDWORD(TimerTable[v18 / 8 + 46]) = v20;
  v21 = _InterlockedIncrement((volatile signed __int32 *)&qword_1C0207EE0);
  if ( dword_1C0200D24 == 1 )
  {
    if ( (byte_1C0208D86 & 8) == 0
      || (McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0207F88,
            dword_1C0207F8C,
            dword_1C0207F84,
            dword_1C0207F7C,
            dword_1C0207F78,
            dword_1C0207F74),
          dword_1C0200D24 == 1) )
    {
      if ( (byte_1C0208D83 & 1) != 0 )
        McTemplateK0qqqxxqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          2LL * v4,
          v18,
          v21,
          dword_1C0207EF4,
          dword_1C0207EF8,
          qword_1C0207F00,
          qword_1C0207F08,
          TcpMpcb[2 * v4 + 1],
          *(_DWORD *)v10,
          HIDWORD(TcpMpcb[2 * v4 + 1]),
          *v9,
          dword_1C0207F84);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v4,
                                 v18,
                                 v21,
                                 dword_1C0207EF4,
                                 dword_1C0207EF8,
                                 qword_1C0207F00,
                                 qword_1C0207F08,
                                 TcpMpcb[2 * v4 + 1],
                                 *(_DWORD *)v10,
                                 HIDWORD(TcpMpcb[2 * v4 + 1]),
                                 *v9,
                                 dword_1C0207F84);
  }
  return result;
}
