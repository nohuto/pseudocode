/*
 * XREFs of sub_1801DE7D0 @ 0x1801DE7D0
 * Callers:
 *     sub_1801DE76C @ 0x1801DE76C (sub_1801DE76C.c)
 *     sub_1803C5098 @ 0x1803C5098 (sub_1803C5098.c)
 *     sub_180478068 @ 0x180478068 (sub_180478068.c)
 *     sub_18047906C @ 0x18047906C (sub_18047906C.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800A823C @ 0x1800A823C (sub_1800A823C.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1801E0C3C @ 0x1801E0C3C (sub_1801E0C3C.c)
 */

__int64 __fastcall sub_1801DE7D0(_WORD *Src, unsigned __int16 *a2, void **a3)
{
  unsigned int v6; // r13d
  __int64 v7; // rcx
  int v8; // ebx
  LPITEMIDLIST ID; // r14
  __int64 cb; // rbp
  USHORT *v11; // rsi
  __int64 v12; // rdx
  USHORT v14; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( Src && *Src && HIWORD(*((_DWORD *)a2 + 1)) == 0xBEEF )
  {
    v6 = sub_18004C818(Src, 0LL);
    v8 = sub_1800A6F0C(v7, 1, v6 + *a2 + 2, a3);
    if ( v8 >= 0 )
    {
      memcpy(*a3, Src, v6);
      ID = ILFindLastID((LPCITEMIDLIST)*a3);
      cb = ID->mkid.cb;
      if ( sub_1800A823C(&ID->mkid.cb) )
        LOWORD(cb) = *(_WORD *)((char *)ID + cb - 2);
      v11 = (USHORT *)((char *)*a3 + v6 - 2);
      memmove(v11, a2, *a2);
      v8 = sub_1801E0C3C(*v11, 2LL, &v14);
      if ( v8 < 0 || (v12 = v14, *v11 = v14, v8 = sub_1801E0C3C(ID->mkid.cb, v12, &v14), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        ID->mkid.cb = v14;
        *(USHORT *)((char *)v11 + *v11 - 2) = cb;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
