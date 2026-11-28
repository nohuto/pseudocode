/*
 * XREFs of FindVersionResourceSafe @ 0x18001503C
 * Callers:
 *     MergeLNFixedVerInfo @ 0x180014508 (MergeLNFixedVerInfo.c)
 *     GetFileVersionInfoExW @ 0x1800169B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016BF0 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoByHandle @ 0x18008B360 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindVersionResourceSafe(int a1, __int64 a2, int *a3)
{
  int v4; // eax
  int v5; // ecx
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( (int)LdrResSearchResource(a2, &unk_1801C42C8, 3LL, a1 != 0 ? 4360 : 4352, v7, &v8, 0LL, 0LL) < 0 )
    return 0LL;
  v4 = v8;
  if ( v8 > 0xFFFFFFFF )
  {
    v5 = -2147024362;
    v4 = -1;
  }
  else
  {
    v5 = 0;
  }
  *a3 = v4;
  if ( v5 < 0 )
    return 0LL;
  else
    return v7[0];
}
