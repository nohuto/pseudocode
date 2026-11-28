/*
 * XREFs of TcpMppStopEpisode @ 0x1C01094F0
 * Callers:
 *     TcpMppEventHandler @ 0x1C01088FC (TcpMppEventHandler.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqxxq @ 0x1C01085AC (McTemplateK0qqxxq.c)
 *     WPP_SF_DDIID @ 0x1C0109C38 (WPP_SF_DDIID.c)
 */

PDEVICE_OBJECT *TcpMppStopEpisode()
{
  __int64 v0; // r8
  signed __int32 v1; // ecx
  signed __int32 v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdx
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v6; // rdi
  PDEVICE_OBJECT *result; // rax

  v0 = 0xFFFFFFFFLL;
  do
  {
    v1 = _InterlockedExchangeAdd(&dword_1C01E9098, 0);
    v2 = _InterlockedExchangeAdd(&dword_1C01E9094, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C01E90A0, v3) != v3 );
  v4 = 864000010000LL;
  qword_1C01E9038 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C01E9040 >= 864000010000LL )
  {
    dword_1C01E9048 = 1;
    qword_1C01E9040 = MEMORY[0xFFFFF78000000014];
  }
  if ( dword_1C01E9048 )
  {
    --dword_1C01E9048;
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v6 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v6[3] = -2147479419;
      IoWriteErrorLogEntry(v6);
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( (dword_1C01E9F14 & 0x80000) == 0
      || (McTemplateK0qqqqqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C01E90A8,
            dword_1C01E90AC,
            dword_1C01E90A4,
            dword_1C01E909C,
            dword_1C01E9098,
            dword_1C01E9094),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        McTemplateK0qqxxq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          v4,
          v0,
          dword_1C01E9014,
          dword_1C01E9018,
          qword_1C01E9030,
          qword_1C01E9038,
          dword_1C01E90A0);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (char)result < 0 )
        result = (PDEVICE_OBJECT *)WPP_SF_DDIID(
                                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                                     v4,
                                     v0,
                                     (unsigned int)dword_1C01E9014,
                                     dword_1C01E9018,
                                     qword_1C01E9030,
                                     qword_1C01E9038,
                                     dword_1C01E90A0);
    }
  }
  _InterlockedExchange(&dword_1C01E904C, 0);
  return result;
}
