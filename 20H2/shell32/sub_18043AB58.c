/*
 * XREFs of sub_18043AB58 @ 0x18043AB58
 * Callers:
 *     sub_180228B30 @ 0x180228B30 (sub_180228B30.c)
 *     sub_18043A960 @ 0x18043A960 (sub_18043A960.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18043AA30 @ 0x18043AA30 (sub_18043AA30.c)
 */

__int64 __fastcall sub_18043AB58(unsigned __int64 a1, const WCHAR *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v5; // rax
  unsigned __int64 v6; // [rsp+40h] [rbp+18h] BYREF
  _DWORD *v7; // [rsp+48h] [rbp+20h]

  *a3 = 0LL;
  result = sub_18043AA30(a1, a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = sub_1801119B0(0x18uLL);
    v7 = v5;
    if ( v5 )
    {
      v5[2] = 1;
      *(_QWORD *)v5 = &off_1805C78A8;
      *((_QWORD *)v5 + 2) = v6;
    }
    *a3 = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
