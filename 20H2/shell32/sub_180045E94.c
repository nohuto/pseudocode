/*
 * XREFs of sub_180045E94 @ 0x180045E94
 * Callers:
 *     sub_180045E20 @ 0x180045E20 (sub_180045E20.c)
 *     sub_1800F5ACC @ 0x1800F5ACC (sub_1800F5ACC.c)
 *     sub_1801E0A40 @ 0x1801E0A40 (sub_1801E0A40.c)
 * Callees:
 *     sub_1800462F0 @ 0x1800462F0 (sub_1800462F0.c)
 *     sprintf_s @ 0x180111F0C (sprintf_s.c)
 */

char __fastcall sub_180045E94(__int64 a1, unsigned __int64 a2, _BYTE *a3)
{
  unsigned __int64 v4; // rbp
  unsigned int v5; // esi
  __int64 v7; // rax
  size_t v8; // rdx
  char *v9; // rcx
  int v10; // eax

  v4 = a2 >> 63;
  v5 = a2;
  if ( a3 )
  {
    *a3 = 0;
    if ( !(unsigned int)sub_1800462F0(a3, *(unsigned __int8 *)(a1 + 130), a1) )
    {
      if ( (_BYTE)v4 && !v5 )
      {
        a3[*(unsigned __int8 *)(a1 + 129)] = 33;
        a3[*(unsigned __int8 *)(a1 + 129) + 1] = 0;
        return 1;
      }
      v7 = *(unsigned __int8 *)(a1 + 129);
      v8 = *(unsigned __int8 *)(a1 + 130) - v7;
      v9 = &a3[v7];
      if ( (_BYTE)v4 )
        v10 = sprintf_s(v9, v8, "%u!", v5);
      else
        v10 = sprintf_s(v9, v8, "%u", v5);
      if ( v10 != -1 )
        return 1;
    }
  }
  return 0;
}
