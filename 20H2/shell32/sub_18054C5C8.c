/*
 * XREFs of sub_18054C5C8 @ 0x18054C5C8
 * Callers:
 *     sub_18054B4F0 @ 0x18054B4F0 (sub_18054B4F0.c)
 * Callees:
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18054E750 @ 0x18054E750 (sub_18054E750.c)
 */

__int64 __fastcall sub_18054C5C8(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // rax
  int v7; // ebx
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( (int)sub_1805403BC(a1, a2, 0LL, (int *)&v9, &v10) >= 0 )
  {
    v4 = v9;
    if ( (unsigned int)sub_18054E750(a1, v9) )
      ++v4;
    v5 = sub_180546FD0(*(HWND *)(a1 + 240), v4);
    v6 = sub_18054099C(a1, v5, 0LL);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 12);
      sub_18053EA60(v6);
      return (v7 & 0x400) == 0;
    }
  }
  return v3;
}
