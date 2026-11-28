/*
 * XREFs of Ipv6pValidateHopByHopOptionsForSend @ 0x1C01AD480
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq @ 0x1C0139E8C (McTemplateK0qq.c)
 */

__int64 __fastcall Ipv6pValidateHopByHopOptionsForSend(__int64 a1, unsigned int a2, _WORD *a3, _WORD *a4, _BYTE *a5)
{
  unsigned int Arg1; // r10d
  unsigned int v7; // ebx
  unsigned __int8 *v8; // rdi
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned __int8 *v12; // r11
  __int64 v13; // r8
  unsigned int v14; // ecx

  Arg1 = 0;
  v7 = -1073741811;
  v8 = 0LL;
  *a5 = 0;
  *a3 = 0;
  if ( !a2 )
  {
    *a4 = 0;
    return 0;
  }
  v9 = a2 - 2;
  if ( a2 - 2 > 0x7FE )
  {
    v11 = 2;
  }
  else
  {
    v10 = (unsigned __int16)(8 * (*(unsigned __int8 *)(a1 + 1) + 1));
    *a4 = v10;
    if ( a2 >= v10 )
    {
      v12 = (unsigned __int8 *)(a1 + 2);
      while ( v9 )
      {
        if ( *v12 )
        {
          if ( v9 < 2 )
          {
            v11 = 3;
            goto LABEL_19;
          }
          v13 = v12[1];
          v14 = v9 - 2;
          v8 = v12;
          if ( v14 < (unsigned int)v13 )
            goto LABEL_6;
          if ( *v12 == 0xC2 )
          {
            v11 = 7;
            goto LABEL_19;
          }
          v12 += v13 + 2;
          v9 = v14 - v13;
        }
        else
        {
          ++v12;
          --v9;
        }
      }
      return 0;
    }
LABEL_6:
    v11 = 4;
  }
LABEL_19:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 4) != 0 )
  {
    if ( v8 )
      Arg1 = *v8;
    McTemplateK0qq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_IPV6_HOP_BY_HOP_OPTIONS,
      &MICROSOFT_TCPIP_PROVIDER,
      v11,
      Arg1);
  }
  return v7;
}
