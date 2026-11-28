/*
 * XREFs of sub_18051C970 @ 0x18051C970
 * Callers:
 *     sub_18051CFB0 @ 0x18051CFB0 (sub_18051CFB0.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 */

__int64 __fastcall sub_18051C970(_QWORD *a1, __int128 *a2, FILETIME *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  v6 = *a2;
  propvar.vt = 0;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_1800653A8(a1, (__int64)&v6, &propvar);
  if ( v4 >= 0 )
    v4 = PropVariantToFileTime(&propvar, 0, a3);
  PropVariantClear(&propvar);
  return (unsigned int)v4;
}
