/*
 * XREFs of sub_1800F15C0 @ 0x1800F15C0
 * Callers:
 *     sub_1800F1250 @ 0x1800F1250 (sub_1800F1250.c)
 *     sub_1800F1410 @ 0x1800F1410 (sub_1800F1410.c)
 *     sub_18010C620 @ 0x18010C620 (sub_18010C620.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 */

BOOL __fastcall sub_1800F15C0(__int64 a1)
{
  BOOL result; // eax
  _QWORD *v3; // rbx
  int v4; // eax
  void *v5; // rcx

  result = sub_1800BB90C(*(void **)(a1 + 64));
  *(_QWORD *)(a1 + 64) = 0LL;
  v3 = *(_QWORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = *(_DWORD *)v3;
    if ( (*(_DWORD *)v3 & 0x10000000) != 0 )
    {
      v5 = (void *)v3[1];
      if ( v5 )
      {
        sub_1800BB90C(v5);
        v3[1] = 0LL;
        v4 = *(_DWORD *)v3;
      }
      *((_DWORD *)v3 + 4) = 0;
    }
    *(_DWORD *)v3 = v4 & 0xE0000000;
    result = sub_1800BB90C(v3);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return result;
}
