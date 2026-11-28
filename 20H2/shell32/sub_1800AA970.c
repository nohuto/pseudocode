/*
 * XREFs of sub_1800AA970 @ 0x1800AA970
 * Callers:
 *     sub_1800395EC @ 0x1800395EC (sub_1800395EC.c)
 *     sub_18003A010 @ 0x18003A010 (sub_18003A010.c)
 *     sub_18003B620 @ 0x18003B620 (sub_18003B620.c)
 *     sub_18003B9E8 @ 0x18003B9E8 (sub_18003B9E8.c)
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 *     sub_18032F470 @ 0x18032F470 (sub_18032F470.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     sub_1800AAA5C @ 0x1800AAA5C (sub_1800AAA5C.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800AA970(__int64 a1, int a2, const void *a3)
{
  int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // edi

  if ( a2 >= 0 )
  {
    v6 = *(_DWORD *)a1;
    if ( a2 < v6 )
    {
LABEL_7:
      memcpy((void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(a2 * *(_DWORD *)(a1 + 20))), a3, *(unsigned int *)(a1 + 20));
      return 1LL;
    }
    if ( a2 - v6 + 1 >= 0 )
    {
      v7 = a2 + 1;
      if ( a2 + 1 >= 0 )
      {
        v8 = *(_DWORD *)(a1 + 16);
        if ( v7 <= v8 )
        {
LABEL_6:
          memset(
            (void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)a1 * *(_DWORD *)(a1 + 20))),
            0,
            (unsigned int)(*(_DWORD *)(a1 + 20) * (a2 - *(_DWORD *)a1)));
          *(_DWORD *)a1 = a2 + 1;
          goto LABEL_7;
        }
        v10 = *(_DWORD *)(a1 + 24) + v8;
        if ( v7 <= v10 )
          v7 = v10;
        if ( (int)v7 > 0 && v7 < 0x7FFFFFFFu / *(_DWORD *)(a1 + 20) && (unsigned int)sub_1800AAA5C(a1, v7) )
        {
          v11 = *(_DWORD *)(a1 + 24);
          v12 = v7 >> 2;
          if ( v11 <= v12 )
            v11 = v12;
          *(_DWORD *)(a1 + 24) = v11;
          goto LABEL_6;
        }
      }
    }
  }
  return 0LL;
}
