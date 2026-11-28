/*
 * XREFs of IppMulticastTraceError @ 0x1C0084B4C
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C0099704 (IppCreateMulticastSessionStateComplete.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0099B7C (IppAddSourcesToMulticastGroup.c)
 *     IppCreateMulticastSessionState @ 0x1C009A954 (IppCreateMulticastSessionState.c)
 * Callees:
 *     McTemplateK0qqqqbr3qq @ 0x1C0187FF8 (McTemplateK0qqqqbr3qq.c)
 */

__int64 __fastcall IppMulticastTraceError(int a1, _DWORD *a2, int *a3, char a4, char a5)
{
  __int64 result; // rax
  int v8; // ecx
  int v9; // r9d

  if ( a2 && (result = *(_QWORD *)a2, *(char **)(*(_QWORD *)a2 + 40LL) == Ipv4Global) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 8) != 0 )
    {
      if ( a3 )
        v8 = *a3;
      else
        LOBYTE(v8) = 0;
      return McTemplateK0qqqqbr3qq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCPIP_IP_MULTICAST_ERROR,
               (_DWORD)a3,
               a1,
               a2[2],
               v8,
               0,
               0LL,
               a4,
               a5);
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 8) != 0 )
  {
    if ( a2 )
      v9 = a2[2];
    else
      LOBYTE(v9) = 0;
    return McTemplateK0qqqqbr3qq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCPIP_IP_MULTICAST_ERROR,
             (_DWORD)a3,
             a1,
             v9,
             0,
             a3 != 0LL ? 0x10 : 0,
             (__int64)a3,
             a4,
             a5);
  }
  return result;
}
