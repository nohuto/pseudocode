/*
 * XREFs of FindVersionResourceSafe @ 0x18001BF28
 * Callers:
 *     MergeLNFixedVerInfo @ 0x18001A158 (MergeLNFixedVerInfo.c)
 *     GetFileVersionInfoExW @ 0x18001B290 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18001B4E0 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoByHandle @ 0x1800A1450 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindVersionResourceSafe(int a1, __int64 a2, _DWORD *a3)
{
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( (int)LdrResSearchResource(a2, &unk_180186888, 3LL, a1 != 0 ? 4360 : 4352, v5, &v6, 0LL, 0LL) >= 0 )
  {
    if ( v6 <= 0xFFFFFFFF )
    {
      *a3 = v6;
      return v5[0];
    }
    *a3 = -1;
  }
  return 0LL;
}
