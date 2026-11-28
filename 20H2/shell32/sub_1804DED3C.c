/*
 * XREFs of sub_1804DED3C @ 0x1804DED3C
 * Callers:
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 *     sub_1804E128C @ 0x1804E128C (sub_1804E128C.c)
 * Callees:
 *     sub_18006C618 @ 0x18006C618 (sub_18006C618.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804DDFA0 @ 0x1804DDFA0 (sub_1804DDFA0.c)
 */

__int64 __fastcall sub_1804DED3C(__int64 a1, _QWORD *a2)
{
  void *v2; // rbx
  _DWORD *v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(void **)(a1 + 600);
  if ( v2 )
    goto LABEL_10;
  v5 = sub_1801119B0(0x28uLL);
  v7 = v5;
  v2 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    v5[4] = 0;
    *((_QWORD *)v5 + 3) = 0LL;
    v5[8] = 0;
    *v5 = 1;
  }
  else
  {
    v2 = 0LL;
  }
  v7 = v2;
  if ( v2 && (int)sub_1804DDFA0((__int64)v2, a1) < 0 )
  {
    sub_18006C618(&v7);
    v2 = *(void **)(a1 + 600);
  }
  else
  {
    *(_QWORD *)(a1 + 600) = v2;
  }
  if ( v2 )
  {
LABEL_10:
    _InterlockedIncrement((volatile signed __int32 *)v2);
    v2 = *(void **)(a1 + 600);
  }
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
