/*
 * XREFs of sub_18011DC68 @ 0x18011DC68
 * Callers:
 *     sub_1801E4C24 @ 0x1801E4C24 (sub_1801E4C24.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009E0A4 @ 0x18009E0A4 (sub_18009E0A4.c)
 *     sub_1800CF344 @ 0x1800CF344 (sub_1800CF344.c)
 */

__int64 __fastcall sub_18011DC68(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 result; // rax
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18009E0A4(
         **(_QWORD ***)a1,
         *(_QWORD *)(*(_QWORD *)(a1 + 8) + 632LL),
         *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1472LL) == 0);
  v6 = v2;
  if ( v2 >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1472LL) )
      v8 = UxTheme_135(0LL);
    else
      v8 = sub_1800CF344(v4, v3, v5);
    v9 = v8;
    result = 0LL;
    ***(_DWORD ***)(a1 + 16) = v9;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 1749, (int)"shell\\shell32\\defview.cpp", v2);
    return v6;
  }
  return result;
}
