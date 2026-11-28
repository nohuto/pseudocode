/*
 * XREFs of sub_1C0061150 @ 0x1C0061150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C00098D0 @ 0x1C00098D0 (sub_1C00098D0.c)
 *     sub_1C00099A0 @ 0x1C00099A0 (sub_1C00099A0.c)
 *     sub_1C001A58C @ 0x1C001A58C (sub_1C001A58C.c)
 */

__int64 __fastcall sub_1C0061150(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v7; // r14d
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v12; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+84h] [rbp+1Ch]

  v3 = -1;
  v14 = -1;
  v12 = 0;
  v15 = 0;
  if ( (dword_1C0034400 & 0x1000000) == 0 )
  {
    sub_1C0009270(*(_QWORD *)(a3 + 80), 1, *(_WORD *)(a2 + 24), *(_WORD *)(a2 + 32), 0LL, retaddr, &v14);
    v3 = v14;
  }
  v7 = sub_1C001A58C(
         a3,
         0,
         *(_DWORD *)(a2 + 8),
         *(__m128 **)(a2 + 16),
         *(_DWORD *)(a2 + 24),
         *(_DWORD *)(a2 + 32),
         &v12);
  if ( v3 != -1 )
  {
    v8 = sub_1C00099A0(*(unsigned __int8 **)(a2 + 16), v12);
    v9 = *(_QWORD *)(a3 + 80);
    v13 = v8;
    sub_1C00098D0(v9, &v14, &v13);
  }
  *(_QWORD *)(a1 + 56) = v12;
  return v7;
}
