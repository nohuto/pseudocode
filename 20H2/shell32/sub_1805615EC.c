/*
 * XREFs of sub_1805615EC @ 0x1805615EC
 * Callers:
 *     sub_180561ACC @ 0x180561ACC (sub_180561ACC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805615EC(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned int v3; // ebx
  _BYTE v6[24]; // [rsp+40h] [rbp-18h] BYREF
  __int16 v7; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  if ( (unsigned int)DevObjGetDeviceProperty(a1, a2, &unk_18062FD38, v6, &v7, 4, 0LL, 0) )
    *a3 = v7;
  else
    return GetLastError();
  return v3;
}
