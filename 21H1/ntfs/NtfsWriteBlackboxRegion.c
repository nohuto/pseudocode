/*
 * XREFs of NtfsWriteBlackboxRegion @ 0x1C0234A58
 * Callers:
 *     NtfsAllocBlackboxRegion @ 0x1C0232F18 (NtfsAllocBlackboxRegion.c)
 *     NtfsFreeBlackboxRegion @ 0x1C0233278 (NtfsFreeBlackboxRegion.c)
 *     NtfsPutBlackboxRecord @ 0x1C0233DE4 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x1C0234894 (NtfsRemoveBlackboxRecord.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

NTSTATUS __fastcall NtfsWriteBlackboxRegion(void *Src, unsigned __int16 a2, unsigned __int16 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-10h]
  int v9; // [rsp+4Ch] [rbp-Ch]

  v4 = a3;
  v5 = a2;
  if ( qword_1C0096868 )
    memmove((void *)(qword_1C0096868 + a3), Src, a2);
  v8 = 16;
  InputBuffer[0] = Src;
  InputBuffer[1] = v5;
  v9 = 1;
  InputBuffer[2] = v4;
  return ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
}
