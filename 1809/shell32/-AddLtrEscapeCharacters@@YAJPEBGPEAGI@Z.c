/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1802FDA14
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802FDC60 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802779D4 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(unsigned __int16 *a1, unsigned __int16 *a2)
{
  WCHAR v4; // r8
  LPWSTR v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  unsigned int v13; // ebx
  unsigned __int16 *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  char *v17; // r9
  unsigned __int16 v18; // dx
  unsigned __int16 *v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v4 = *a1;
  v5 = a1;
  if ( !*a1 )
    return 0LL;
  while ( v4 != 92 )
  {
    if ( (unsigned __int16)(v4 + 9216) > 0x3FFu || v5 <= a1 )
    {
      if ( (unsigned __int16)(v4 + 10240) <= 0x3FFu )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          90LL,
          (__int64)"shell\\shell32\\pathcontrol.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      v9 = StringCchCatNW(a2, 260LL, (size_t *)v5, 1uLL);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          95LL,
          (__int64)"shell\\shell32\\pathcontrol.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
    }
    else
    {
      v6 = StringCchCatNW(a2, 260LL, (size_t *)(v5 - 1), 2uLL);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\pathcontrol.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
    }
LABEL_22:
    v5 = CharNextW(v5);
    v4 = *v5;
    if ( !*v5 )
      return 0LL;
  }
  v11 = 260LL;
  v12 = a2;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = -2147024809;
  if ( v11 )
  {
    v14 = &a2[260 - v11];
    v15 = v11;
    if ( v11 != 0 )
    {
      v16 = 2147483646LL;
      v17 = (char *)(&unk_1805D97D8 - (_UNKNOWN *)v14);
      do
      {
        if ( !v16 )
          break;
        v18 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v17);
        if ( !v18 )
          break;
        *v14 = v18;
        --v16;
        ++v14;
        --v15;
      }
      while ( v15 );
    }
    v19 = v14 - 1;
    v13 = -2147024774;
    if ( v15 )
    {
      v19 = v14;
      v13 = 0;
    }
    *v19 = 0;
    if ( v15 )
      goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 101LL, (__int64)"shell\\shell32\\pathcontrol.cpp", (const char *)v13);
  return v13;
}
