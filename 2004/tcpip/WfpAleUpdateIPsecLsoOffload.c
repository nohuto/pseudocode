/*
 * XREFs of WfpAleUpdateIPsecLsoOffload @ 0x1C0124728
 * Callers:
 *     IPSecSendOffload @ 0x1C024E34C (IPSecSendOffload.c)
 * Callees:
 *     WfpGetEpochContext @ 0x1C0124BA0 (WfpGetEpochContext.c)
 */

void __fastcall WfpAleUpdateIPsecLsoOffload(int a1, __int64 a2)
{
  unsigned __int16 v2; // ax
  char v3; // al
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( a2 && *(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 )
  {
    v2 = 2;
    if ( a1 )
      v2 = 23;
    WfpGetEpochContext(a2, v2, 6, 0, (__int64)&v4);
    v3 = *(_BYTE *)(v4 + 84);
    if ( (v3 & 2) != 0 )
      *(_BYTE *)(v4 + 84) = v3 | 4;
  }
}
