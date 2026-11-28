/*
 * XREFs of TcpMppStopEpisode @ 0x1C0113948
 * Callers:
 *     TcpMppEventHandler @ 0x1C0112E48 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FA8E4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxq_EtwWriteTransfer @ 0x1C0112AF4 (McTemplateK0qqxxq_EtwWriteTransfer.c)
 *     WPP_SF_DDIID @ 0x1C0114098 (WPP_SF_DDIID.c)
 */

PDEVICE_OBJECT *TcpMppStopEpisode()
{
  __int64 v0; // r8
  signed __int32 v1; // ecx
  signed __int32 v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdx
  _OWORD *ErrorLogEntry; // rax
  PDEVICE_OBJECT *result; // rax

  v0 = 0xFFFFFFFFLL;
  do
  {
    v1 = _InterlockedExchangeAdd(&dword_1C0205F38, 0);
    v2 = _InterlockedExchangeAdd(&dword_1C0205F34, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C0205F40, v3) != v3 );
  v4 = 864000010000LL;
  qword_1C0205ED8 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0205EE0 >= 864000010000LL )
  {
    dword_1C0205EE8 = 1;
    qword_1C0205EE0 = MEMORY[0xFFFFF78000000014];
  }
  if ( dword_1C0205EE8 )
  {
    --dword_1C0205EE8;
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479419;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
  if ( dword_1C01FECA4 == 1 )
  {
    if ( (byte_1C0206D46 & 8) == 0
      || (McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0205F48,
            dword_1C0205F4C,
            dword_1C0205F44,
            dword_1C0205F3C,
            dword_1C0205F38,
            dword_1C0205F34),
          dword_1C01FECA4 == 1) )
    {
      if ( (byte_1C0206D43 & 1) != 0 )
        McTemplateK0qqxxq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v4,
          v0,
          dword_1C0205EB4,
          dword_1C0205EB8,
          qword_1C0205ED0,
          qword_1C0205ED8,
          dword_1C0205F40);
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
                                     (unsigned int)dword_1C0205EB4,
                                     dword_1C0205EB8,
                                     qword_1C0205ED0,
                                     qword_1C0205ED8,
                                     dword_1C0205F40);
    }
  }
  _InterlockedExchange(&dword_1C0205EEC, 0);
  return result;
}
