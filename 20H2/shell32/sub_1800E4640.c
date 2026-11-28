/*
 * XREFs of sub_1800E4640 @ 0x1800E4640
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800E549C @ 0x1800E549C (sub_1800E549C.c)
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 */

__int64 __fastcall sub_1800E4640(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rdx
  _QWORD *v5; // rax
  unsigned int v6; // ebx
  LPVOID v7; // rax
  void *v8; // rdi

  if ( !(unsigned int)sub_1800E549C(*(_QWORD *)(a1 + 72)) || sub_180055870(*(unsigned __int16 **)(a1 + 72), v4, 0) )
  {
    v5 = *(_QWORD **)(a1 + 80);
    if ( v5 || (v6 = -2147024882, v5 = sub_1800A86B0(1), (*(_QWORD *)(a1 + 80) = v5) != 0LL) )
    {
      v6 = 0;
      if ( (unsigned int)sub_1800FE510((_DWORD)v5, (_DWORD)a2, 0, (unsigned int)sub_18010C130, 0LL, 0) == -1 )
      {
        v6 = -2147024882;
        v7 = SHELL32_20(a2);
        v8 = v7;
        if ( v7 )
        {
          if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, (__int64)v7) == -1 )
            CoTaskMemFree(v8);
          else
            return 0;
        }
      }
    }
  }
  else
  {
    return 1;
  }
  return v6;
}
