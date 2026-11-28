/*
 * XREFs of sub_180336C40 @ 0x180336C40
 * Callers:
 *     sub_180336DF0 @ 0x180336DF0 (sub_180336DF0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1802AE998 @ 0x1802AE998 (sub_1802AE998.c)
 */

__int64 __fastcall sub_180336C40(const WCHAR *lpsz, _WORD *a2)
{
  const WCHAR *v3; // rdi
  WCHAR v4; // ax
  LPWSTR v5; // rax
  int v6; // ebx
  int v7; // edx
  __int64 v9; // rcx
  _WORD *v10; // rax
  __int64 v11; // rax
  _WORD *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  char *v15; // r9
  __int16 v16; // ax
  _WORD *v17; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v3 = lpsz;
  v4 = *lpsz;
  if ( !*lpsz )
    return 0LL;
  while ( v4 != 92 )
  {
    v5 = CharNextW(v3);
    v6 = sub_1802AE998(a2, 260LL, (__int64)v3, v5 - v3);
    if ( v6 < 0 )
    {
      v7 = 73;
      goto LABEL_5;
    }
LABEL_21:
    v3 = CharNextW(v3);
    v4 = *v3;
    if ( !*v3 )
      return 0LL;
  }
  v9 = 260LL;
  v10 = a2;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  v6 = v9 == 0 ? 0x80070057 : 0;
  if ( v9 )
    v11 = 260 - v9;
  else
    v11 = 0LL;
  if ( v9 )
  {
    v12 = &a2[v11];
    v13 = 260 - v11;
    if ( v11 != 260 )
    {
      v14 = 2147483646LL;
      v15 = (char *)(&unk_180635200 - (_UNKNOWN *)v12);
      do
      {
        if ( !v14 )
          break;
        v16 = *(_WORD *)((char *)v12 + (_QWORD)v15);
        if ( !v16 )
          break;
        *v12 = v16;
        --v14;
        ++v12;
        --v13;
      }
      while ( v13 );
    }
    v17 = v12 - 1;
    if ( v13 )
      v17 = v12;
    *v17 = 0;
    v6 = v13 == 0 ? 0x8007007A : 0;
    if ( v13 )
      goto LABEL_21;
  }
  v7 = 78;
LABEL_5:
  sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\pathcontrol.cpp", v6);
  return (unsigned int)v6;
}
