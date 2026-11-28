/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1802A1D10
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802A1EA0 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x18022FABC (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(WCHAR *a1, unsigned __int16 *a2)
{
  WCHAR *v3; // rdi
  WCHAR v4; // ax
  LPWSTR v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rax
  unsigned __int16 *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  char *v16; // rcx
  unsigned __int16 v17; // r9
  unsigned __int16 *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v3 = a1;
  v4 = *a1;
  if ( !*a1 )
    return 0LL;
  while ( v4 != 92 )
  {
    v5 = CharNextW(v3);
    v6 = StringCchCatNW(a2, 260LL, (size_t *)v3, v5 - v3);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
LABEL_19:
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
  v11 = -2147024809;
  if ( v9 )
    v11 = 0;
  v12 = 260 - v9;
  if ( v9 )
  {
    v13 = &a2[v12];
    v14 = v9;
    if ( v12 != 260 )
    {
      v15 = 2147483646LL;
      v16 = (char *)(&unk_18058C5C0 - (_UNKNOWN *)v13);
      do
      {
        if ( !v15 )
          break;
        v17 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v16);
        if ( !v17 )
          break;
        *v13 = v17;
        --v15;
        ++v13;
        --v14;
      }
      while ( v14 );
    }
    v18 = v13 - 1;
    v11 = -2147024774;
    if ( v14 )
    {
      v18 = v13;
      v11 = 0;
    }
    *v18 = 0;
    if ( v14 )
      goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)v11);
  return v11;
}
