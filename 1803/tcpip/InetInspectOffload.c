/*
 * XREFs of InetInspectOffload @ 0x1C00E9C34
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005BF70 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00EF690 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C00F2E08 (TcpCanEnableLoopbackFastPath.c)
 *     NeedToUploadConnection @ 0x1C01006D0 (NeedToUploadConnection.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C005C2C0 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10,
        __int64 a11,
        char a12,
        __int64 a13,
        bool *a14)
{
  __int64 v16; // rcx
  signed int IsOffloadPossible; // ebx
  char v18; // cl
  __int64 v20; // [rsp+38h] [rbp-38h]
  char v21; // [rsp+50h] [rbp-20h] BYREF
  char v22; // [rsp+51h] [rbp-1Fh]
  char v23; // [rsp+52h] [rbp-1Eh]
  char v24; // [rsp+53h] [rbp-1Dh]
  _BYTE v25[4]; // [rsp+54h] [rbp-1Ch] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-18h] BYREF

  v23 = a12;
  v22 = a10;
  v21 = a9;
  IsOffloadPossible = WfpIsOffloadPossibleEx((_DWORD *)a2, a3, a7, a5, a6, a7, a8, a11, &v21);
  if ( IsOffloadPossible < 0
    || (LOBYTE(v16) = v21, IsOffloadPossible = KfdCheckOffloadFastLayers(v16, v25), IsOffloadPossible < 0)
    || v25[0] )
  {
    v18 = v24;
  }
  else
  {
    v18 = v24 & 0xF0;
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
  {
    LODWORD(v20) = IsOffloadPossible;
    v26[0] = a1;
    v26[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v26,
      a1,
      a2,
      18,
      IsOffloadPossible >= 0,
      v20);
  }
  return (unsigned int)IsOffloadPossible;
}
