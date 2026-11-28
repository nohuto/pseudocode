/*
 * XREFs of sub_1800E5428 @ 0x1800E5428
 * Callers:
 *     sub_1800E16B8 @ 0x1800E16B8 (sub_1800E16B8.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_18033E504 @ 0x18033E504 (sub_18033E504.c)
 *     sub_18033E6EC @ 0x18033E6EC (sub_18033E6EC.c)
 * Callees:
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 */

__int64 __fastcall sub_1800E5428(unsigned __int16 *Src, int a2, int a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( Src && !SHGetSpecialFolderLocation_0(0LL, a2, &ppidl) )
  {
    LOBYTE(v3) = sub_180055870(&ppidl->mkid.cb, Src, a3) != 0LL;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
