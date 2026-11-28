/*
 * XREFs of WfpReevaluateIPsecOffload @ 0x1C011E044
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 * Callees:
 *     WfpGetEpochContext @ 0x1C011DB68 (WfpGetEpochContext.c)
 */

bool __fastcall WfpReevaluateIPsecOffload(int a1, _DWORD *a2)
{
  char v2; // bl
  __int16 v4; // ax
  char v6; // cl
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v7 = 0LL;
  if ( !a2 || a2[6] != 6 || (a2[8] & 0x10) != 0 )
    return 0;
  v4 = 2;
  if ( a1 )
    v4 = 23;
  WfpGetEpochContext((__int64)a2, v4, 6, 0LL, &v7);
  if ( (a2[42] & 0x800) != 0 )
    return (*(_BYTE *)(v7 + 84) & 8) != 0;
  if ( !gIPSecNumIPsecLsoOffloadIf )
    return 0;
  v6 = *(_BYTE *)(v7 + 84);
  if ( (v6 & 2) != 0 && (v6 & 4) != 0 )
    return 1;
  return v2;
}
