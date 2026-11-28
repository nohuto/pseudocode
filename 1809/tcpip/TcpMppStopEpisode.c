/*
 * XREFs of TcpMppStopEpisode @ 0x1C01471E4
 * Callers:
 *     TcpMppEventHandler @ 0x1C01468DC (TcpMppEventHandler.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqxxq @ 0x1C0146584 (McTemplateK0qqxxq.c)
 *     WPP_SF_DDIID @ 0x1C01477D8 (WPP_SF_DDIID.c)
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
    v1 = _InterlockedExchangeAdd(&dword_1C0206118, 0);
    v2 = _InterlockedExchangeAdd(&dword_1C0206114, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C0206120, v3) != v3 );
  v4 = 864000010000LL;
  qword_1C02060B8 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C02060C0 >= 864000010000LL )
  {
    dword_1C02060C8 = 1;
    qword_1C02060C0 = MEMORY[0xFFFFF78000000014];
  }
  if ( dword_1C02060C8 )
  {
    --dword_1C02060C8;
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
    if ( (byte_1C0206F36 & 8) == 0
      || (McTemplateK0qqqqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0206128,
            dword_1C020612C,
            dword_1C0206124,
            dword_1C020611C,
            dword_1C0206118,
            dword_1C0206114),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( (byte_1C0206F33 & 1) != 0 )
        McTemplateK0qqxxq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          v4,
          v0,
          dword_1C0206094,
          dword_1C0206098,
          qword_1C02060B0,
          qword_1C02060B8,
          dword_1C0206120);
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
                                     (unsigned int)dword_1C0206094,
                                     dword_1C0206098,
                                     qword_1C02060B0,
                                     qword_1C02060B8,
                                     dword_1C0206120);
    }
  }
  _InterlockedExchange(&dword_1C02060CC, 0);
  return result;
}
