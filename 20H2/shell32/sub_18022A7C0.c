/*
 * XREFs of sub_18022A7C0 @ 0x18022A7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18022A400 @ 0x18022A400 (sub_18022A400.c)
 */

__int64 __fastcall sub_18022A7C0(__int64 a1)
{
  void **v1; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  v1 = *(void ***)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  sub_180058D2C(v1, 0LL);
  result = sub_18022A400(v3, (char **)v1);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
