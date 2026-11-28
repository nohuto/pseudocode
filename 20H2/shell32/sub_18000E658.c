/*
 * XREFs of sub_18000E658 @ 0x18000E658
 * Callers:
 *     sub_18000E6FC @ 0x18000E6FC (sub_18000E6FC.c)
 *     sub_18000F860 @ 0x18000F860 (sub_18000F860.c)
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 *     sub_18000FFE4 @ 0x18000FFE4 (sub_18000FFE4.c)
 *     sub_1800104E4 @ 0x1800104E4 (sub_1800104E4.c)
 *     sub_18056B730 @ 0x18056B730 (sub_18056B730.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180026294 @ 0x180026294 (sub_180026294.c)
 */

__int64 __fastcall sub_18000E658(_QWORD *a1, __int64 *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  int v7; // ebp
  _QWORD *v8; // rcx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)sub_180026294(a1, a2, a2, &v10) < 0 )
  {
    v5 = *a2;
    v10 = v5;
    sub_180021C14(&v10);
    v6 = a1[1];
    v7 = 0;
    if ( v6 != a1[3] || (v7 = sub_18001E284(a1, v6 + 1), v7 >= 0) )
    {
      ++a1[1];
      v8 = (_QWORD *)(*a1 + 8LL * a1[1] - 8);
      if ( *a1 + 8LL * a1[1] != 8 )
      {
        *v8 = v5;
        sub_180021C14(v8);
      }
    }
    v4 = v7;
    sub_18001D3AC(&v10);
  }
  return v4;
}
