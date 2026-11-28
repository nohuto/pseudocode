/*
 * XREFs of sub_18056A374 @ 0x18056A374
 * Callers:
 *     sub_180568EFC @ 0x180568EFC (sub_180568EFC.c)
 *     sub_180569780 @ 0x180569780 (sub_180569780.c)
 *     sub_180569960 @ 0x180569960 (sub_180569960.c)
 *     sub_18056A19C @ 0x18056A19C (sub_18056A19C.c)
 *     sub_18056A584 @ 0x18056A584 (sub_18056A584.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180559FC0 @ 0x180559FC0 (sub_180559FC0.c)
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 */

__int64 __fastcall sub_18056A374(int a1, __int64 *a2)
{
  unsigned int v2; // edi
  _DWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = sub_1801119B0(0x10uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    v5[2] = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_180559FC0(a1, 0LL);
    *(_QWORD *)v6 = v7;
    if ( v7 )
    {
      *a2 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    else
    {
      v2 = -2147024882;
    }
    sub_180569408(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
