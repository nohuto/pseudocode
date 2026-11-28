/*
 * XREFs of sub_1C0022C10 @ 0x1C0022C10
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00075C0 @ 0x1C00075C0 (sub_1C00075C0.c)
 *     sub_1C0022A68 @ 0x1C0022A68 (sub_1C0022A68.c)
 *     sub_1C0022CF0 @ 0x1C0022CF0 (sub_1C0022CF0.c)
 */

__int64 __fastcall sub_1C0022C10(__int64 a1)
{
  int v2; // edx
  int v3; // esi
  int v4; // edi
  int v5; // r9d
  int v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF

  v8 = 0LL;
  v7 = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v3 = sub_1C0022A68(a1, &v8, &v7);
  if ( v3 >= 0 )
  {
    v4 = v7;
    if ( v7 && v8 )
    {
      v5 = 65;
LABEL_9:
      LOBYTE(v2) = 4;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v2, 1, v5, (__int64)&unk_1C00152A8);
      goto LABEL_10;
    }
    v3 = sub_1C00075C0(a1, &v8, &v7);
    if ( v3 >= 0 )
    {
      v4 = v7;
      if ( v7 && v8 )
      {
        v5 = 66;
        goto LABEL_9;
      }
      v3 = sub_1C0022CF0(a1, &v8, &v7);
      if ( v3 >= 0 )
      {
        v4 = v7;
        if ( !v7 || !v8 )
          goto LABEL_10;
        v5 = 67;
        goto LABEL_9;
      }
    }
  }
  v4 = v7;
LABEL_10:
  if ( v3 < 0 )
  {
    *(_QWORD *)(a1 + 1136) = 0LL;
    *(_DWORD *)(a1 + 116) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 1136) = v8;
    *(_DWORD *)(a1 + 116) = v4;
  }
  return (unsigned int)v3;
}
