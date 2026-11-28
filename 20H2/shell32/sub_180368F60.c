/*
 * XREFs of sub_180368F60 @ 0x180368F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034B2E8 @ 0x18034B2E8 (sub_18034B2E8.c)
 *     sub_180367454 @ 0x180367454 (sub_180367454.c)
 *     sub_180369494 @ 0x180369494 (sub_180369494.c)
 *     sub_180392A6C @ 0x180392A6C (sub_180392A6C.c)
 */

__int64 __fastcall sub_180368F60(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v6; // edi
  __int64 v7; // r8
  int **v8; // rcx
  void *v9; // rbx
  int v11; // [rsp+20h] [rbp-28h]
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  v6 = sub_180367454(*(_QWORD *)(a1 + 40), 0LL, (a3 >> 12) & 1, a2, 0LL, (a3 >> 12) & 1, a4);
  if ( v6 >= 0 && (int)sub_180392A6C(a2, &v12) >= 0 )
  {
    if ( (int)sub_180369494(a1) < 0 )
    {
      v9 = v12;
    }
    else
    {
      v8 = (int **)(a1 + 48);
      v9 = v12;
      if ( (unsigned int)sub_18034B2E8(
                           v8,
                           (__int64)v12,
                           v7,
                           (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpICW,
                           v11,
                           2,
                           (__int64)v12) != -1 )
        v9 = 0LL;
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v6;
}
