/*
 * XREFs of sub_1800F63A4 @ 0x1800F63A4
 * Callers:
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800F6414 @ 0x1800F6414 (sub_1800F6414.c)
 *     sub_1800F6664 @ 0x1800F6664 (sub_1800F6664.c)
 */

__int64 __fastcall sub_1800F63A4(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  *a3 = 0;
  v4 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  sub_1800F6414(&unk_1806DB560, a2, a3);
  v6 = sub_1800F6664(a1, v4, 1LL, v3);
  v8 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 329, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v6);
    return v8;
  }
  else
  {
    if ( !*v3 )
    {
      LOBYTE(v7) = 1;
      sub_1800F6414(&unk_1806DB560, v7, 0LL);
      LOBYTE(v10) = 1;
      LOBYTE(v11) = 1;
      sub_1800F6414(&unk_1806DB560, v11, v10);
    }
    return 0LL;
  }
}
