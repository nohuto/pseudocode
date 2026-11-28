/*
 * XREFs of IPSecFireExternalDiagEvent @ 0x1C019CDBC
 * Callers:
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C0156AA4 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C0156BA4 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPSecFireExternalDiagEvent(
        unsigned int a1,
        char a2,
        _DWORD *a3,
        __int16 a4,
        _DWORD *a5,
        __int16 a6,
        __int64 a7,
        char a8,
        unsigned int a9)
{
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _DWORD v16[16]; // [rsp+40h] [rbp-48h] BYREF

  memset(v16, 0, sizeof(v16));
  if ( a2 )
  {
    v16[1] = *a3;
    v16[0] = 4;
    v16[2] = *a5;
  }
  else
  {
    v13 = *(_OWORD *)a3;
    v16[0] = 6;
    v14 = *(_OWORD *)a5;
    *(_OWORD *)&v16[1] = v13;
    *(_OWORD *)&v16[5] = v14;
  }
  HIWORD(v16[13]) = a6;
  LOBYTE(v16[14]) = a8;
  LOWORD(v16[13]) = a4;
  return IPSecFireDiagEvent(v16, 0LL, 0LL, a1, 0, a9, 0LL);
}
