/*
 * XREFs of sub_18005E938 @ 0x18005E938
 * Callers:
 *     sub_1800307A8 @ 0x1800307A8 (sub_1800307A8.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_18005E7C0 @ 0x18005E7C0 (sub_18005E7C0.c)
 *     sub_1802FCA98 @ 0x1802FCA98 (sub_1802FCA98.c)
 *     sub_1802FD014 @ 0x1802FD014 (sub_1802FD014.c)
 * Callees:
 *     sub_18001CFA4 @ 0x18001CFA4 (sub_18001CFA4.c)
 *     sub_1800258A0 @ 0x1800258A0 (sub_1800258A0.c)
 *     sub_18005EC28 @ 0x18005EC28 (sub_18005EC28.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18021A9E4 @ 0x18021A9E4 (sub_18021A9E4.c)
 *     sub_18046267C @ 0x18046267C (sub_18046267C.c)
 */

__int64 __fastcall sub_18005E938(__int64 a1, unsigned int a2)
{
  unsigned int **v2; // r14
  unsigned int v3; // ebx
  unsigned int *v4; // rax
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  const wchar_t *v11; // rcx
  unsigned int v12; // esi
  int v13; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (unsigned int **)(a1 + 128);
  v3 = 0;
  v4 = *(unsigned int **)(a1 + 128);
  if ( v4 )
  {
LABEL_2:
    v3 = *v4;
    return a2 >= v3 ? 0x80004005 : 0;
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
LABEL_22:
    if ( !v4 )
      return a2 >= v3 ? 0x80004005 : 0;
    goto LABEL_2;
  }
  v8 = sub_18001CFA4(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_18006CA9C(retaddr, 409LL, "shell\\shell32\\assocmenu.cpp", (unsigned int)v8);
    return v9;
  }
  v10 = *(_DWORD *)(a1 + 172) & 4;
  if ( !v10 )
  {
    v10 = sub_18021A9E4(*(_QWORD *)(a1 + 72));
    if ( v10 )
      *(_DWORD *)(a1 + 172) |= 4u;
  }
  v11 = L"Explore open";
  if ( !v10 )
    v11 = L"open";
  result = sub_18046267C(v2, a2, a1 + 24, *(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 120), v11);
  if ( (int)result >= 0 )
  {
    v4 = *v2;
    if ( *v2 )
      v12 = *v4;
    else
      v12 = 0;
    v13 = v12 - 1;
    if ( v13 >= 0 )
    {
      do
      {
        if ( (unsigned int)sub_18005EC28(a1, (unsigned int)v13) )
          sub_1800258A0(v2, (unsigned int)v13);
        --v13;
      }
      while ( v13 >= 0 );
      v4 = *v2;
    }
    goto LABEL_22;
  }
  return result;
}
