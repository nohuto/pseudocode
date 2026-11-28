/*
 * XREFs of sub_1800B20BC @ 0x1800B20BC
 * Callers:
 *     sub_18003283C @ 0x18003283C (sub_18003283C.c)
 *     sub_180257A00 @ 0x180257A00 (sub_180257A00.c)
 *     sub_1802581C0 @ 0x1802581C0 (sub_1802581C0.c)
 * Callees:
 *     sub_180032BB8 @ 0x180032BB8 (sub_180032BB8.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1800B20BC(__int64 a1, int **a2, void *a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // ebp
  int i; // esi
  __int64 v11; // rax
  __int64 v12; // rdi
  BOOL v13; // eax

  v5 = 0LL;
  if ( *a2 )
    v9 = **a2;
  else
    v9 = 0;
  for ( i = 0; i < v9; ++i )
  {
    v11 = sub_1800A7B40(*a2, i);
    v12 = v11;
    if ( a5 )
    {
      v13 = sub_180032BB8(v11, a5);
    }
    else
    {
      if ( *(_DWORD *)(v11 + 24) || a4 != -1 && *(_BYTE *)(v11 + 1) != a4 )
        continue;
      v13 = EqualSid(*(PSID *)(v11 + 8), a3);
    }
    if ( v13 )
      return v12;
  }
  return v5;
}
