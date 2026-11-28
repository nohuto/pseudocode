/*
 * XREFs of TcpMppStopEpisode @ 0x1C0148F40
 * Callers:
 *     TcpMppEventHandler @ 0x1C01485FC (TcpMppEventHandler.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C0139924 (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqxxq @ 0x1C01482A4 (McTemplateK0qqxxq.c)
 *     WPP_SF_DDIID @ 0x1C0149538 (WPP_SF_DDIID.c)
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
    v1 = _InterlockedExchangeAdd(&dword_1C0209EB8, 0);
    v2 = _InterlockedExchangeAdd(&dword_1C0209EB4, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C0209EC0, v3) != v3 );
  v4 = 864000010000LL;
  qword_1C0209E58 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0209E60 >= 864000010000LL )
  {
    dword_1C0209E68 = 1;
    qword_1C0209E60 = MEMORY[0xFFFFF78000000014];
  }
  if ( dword_1C0209E68 )
  {
    --dword_1C0209E68;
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
    if ( (byte_1C020ACB6 & 8) == 0
      || (McTemplateK0qqqqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0209EC8,
            dword_1C0209ECC,
            dword_1C0209EC4,
            dword_1C0209EBC,
            dword_1C0209EB8,
            dword_1C0209EB4),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( (byte_1C020ACB3 & 1) != 0 )
        McTemplateK0qqxxq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          v4,
          v0,
          dword_1C0209E34,
          dword_1C0209E38,
          qword_1C0209E50,
          qword_1C0209E58,
          dword_1C0209EC0);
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
                                     (unsigned int)dword_1C0209E34,
                                     dword_1C0209E38,
                                     qword_1C0209E50,
                                     qword_1C0209E58,
                                     dword_1C0209EC0);
    }
  }
  _InterlockedExchange(&dword_1C0209E6C, 0);
  return result;
}
