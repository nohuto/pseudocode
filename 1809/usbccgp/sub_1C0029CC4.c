/*
 * XREFs of sub_1C0029CC4 @ 0x1C0029CC4
 * Callers:
 *     sub_1C0022A68 @ 0x1C0022A68 (sub_1C0022A68.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C0011ACC @ 0x1C0011ACC (sub_1C0011ACC.c)
 *     sub_1C0029A90 @ 0x1C0029A90 (sub_1C0029A90.c)
 *     sub_1C0029DE4 @ 0x1C0029DE4 (sub_1C0029DE4.c)
 */

__int64 __fastcall sub_1C0029CC4(__int64 *a1, char *a2, unsigned int a3, char **a4, unsigned int *a5)
{
  __int64 v6; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // edx
  unsigned int v15; // r15d
  int v17; // eax
  int v18; // edx
  unsigned int v19; // edi
  int v20; // [rsp+28h] [rbp-30h]
  int v21; // [rsp+28h] [rbp-30h]

  *a4 = 0LL;
  v6 = a3;
  v11 = a1[7];
  v12 = a1[11];
  *a5 = 0;
  v13 = sub_1C0029DE4(v12, v11, a2, v6);
  v15 = v13;
  if ( v13 >= 0 )
  {
    v17 = sub_1C0029A90((__int64)a1, a4, a5, a2, a3);
    v19 = v17;
    if ( v17 < 0 )
    {
      v21 = v17;
      LOBYTE(v18) = 2;
      sub_1C00066F0(a1[171], v18, 8, 11, (__int64)&unk_1C0015400, v21);
      sub_1C0011ACC(a2, a3);
    }
    return v19;
  }
  else
  {
    v20 = v13;
    LOBYTE(v14) = 2;
    sub_1C00066F0(a1[171], v14, 8, 10, (__int64)&unk_1C0015400, v20);
    sub_1C000C650((__int64)a1, v15, 0, -1610612727, 1179403074, a1[6], *(unsigned __int16 *)(a1[6] + 2));
    sub_1C0011ACC(a2, a3);
    return v15;
  }
}
