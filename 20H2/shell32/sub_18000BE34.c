/*
 * XREFs of sub_18000BE34 @ 0x18000BE34
 * Callers:
 *     sub_18000B6D0 @ 0x18000B6D0 (sub_18000B6D0.c)
 * Callees:
 *     sub_1800152A8 @ 0x1800152A8 (sub_1800152A8.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_18000BE34(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  int v6; // r9d
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 824) )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 )
    {
      if ( !*(_DWORD *)(a1 + 828) )
      {
        v6 = sub_1800B9064(v5, a1 + 840);
        if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147023741 )
          sub_1801E13B8(
            retaddr,
            2377LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp");
        *(_DWORD *)(a1 + 828) = 1;
      }
      v7 = *(unsigned int *)(a1 + 832);
      if ( v7 >= *(_QWORD *)(a1 + 848) )
      {
        *(_DWORD *)(a1 + 824) = 1;
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 832) = v7 + 1;
        LOBYTE(v2) = (int)sub_1800152A8(64LL, v8, *(_QWORD *)(*(_QWORD *)(a1 + 840) + 8 * v7), a2) >= 0;
      }
    }
  }
  return v2;
}
