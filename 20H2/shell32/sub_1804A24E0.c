/*
 * XREFs of sub_1804A24E0 @ 0x1804A24E0
 * Callers:
 *     sub_1804A2560 @ 0x1804A2560 (sub_1804A2560.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 */

__int64 __fastcall sub_1804A24E0(__int64 a1, unsigned __int16 *a2)
{
  __int64 *v2; // rdi
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) || (sub_1800E0648((_QWORD *)(a1 + 8), 16), *v2) )
  {
    v4 = sub_1800A91C4(a2, (__int64 *)&pv);
    if ( v4 >= 0 )
    {
      v4 = sub_1800FC7B4(v2, (__int64)pv);
      if ( v4 < 0 )
        CoTaskMemFree(pv);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
