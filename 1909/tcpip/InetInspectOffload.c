/*
 * XREFs of InetInspectOffload @ 0x1C0132DB4
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0005FA0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C01370F4 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C013758C (TcpLoopbackTcbSend.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C013A058 (TcpCanEnableLoopbackFastPath.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C00062D8 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 *a7,
        __int64 a8,
        char a9,
        char a10,
        __int64 a11,
        unsigned __int8 a12,
        __int64 a13,
        bool *a14)
{
  __int64 v16; // rcx
  signed int IsOffloadPossible; // ebx
  char v18; // cl
  __int64 v20; // [rsp+38h] [rbp-38h]
  char v21; // [rsp+50h] [rbp-20h] BYREF
  char v22; // [rsp+51h] [rbp-1Fh]
  __int16 v23; // [rsp+52h] [rbp-1Eh]
  _BYTE v24[4]; // [rsp+54h] [rbp-1Ch] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-18h] BYREF

  v23 = a12;
  v22 = a10;
  v21 = a9;
  IsOffloadPossible = WfpIsOffloadPossibleEx((volatile signed __int32 *)a2, a3, (__int64)a7, a5, a6, a7, a8, a11, &v21);
  if ( IsOffloadPossible < 0
    || (LOBYTE(v16) = v21, IsOffloadPossible = KfdCheckOffloadFastLayers(v16, v24), IsOffloadPossible < 0)
    || v24[0] )
  {
    v18 = HIBYTE(v23);
  }
  else
  {
    v18 = HIBYTE(v23) & 0xF0;
  }
  if ( a14 )
    *a14 = (v18 & 2) != 0;
  if ( IsOffloadPossible >= 0 )
  {
    if ( (v18 & 1) != 0 )
    {
      if ( v22 || !*(_QWORD *)(a2 + 664) )
        IsOffloadPossible = 0;
      else
        IsOffloadPossible = a9 == 0 ? 0xC0000001 : 0;
    }
    else
    {
      IsOffloadPossible = -1073741823;
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
  {
    v25[1] = 0LL;
    LODWORD(v20) = IsOffloadPossible;
    v25[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v25,
      a1,
      a2,
      18,
      IsOffloadPossible >= 0,
      v20);
  }
  return (unsigned int)IsOffloadPossible;
}
