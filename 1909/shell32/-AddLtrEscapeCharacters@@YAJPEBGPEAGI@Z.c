/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180303C3C
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180303DF0 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x18027E204 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(WCHAR *a1, unsigned __int16 *a2)
{
  WCHAR *v3; // rdi
  WCHAR v4; // ax
  LPWSTR v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  __int64 v11; // rax
  unsigned __int16 *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  char *v15; // r9
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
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
    if ( (v6 & 0x80000000) != 0 )
    {
      v7 = 73LL;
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
      v15 = (char *)(&unk_18060A598 - (_UNKNOWN *)v12);
      do
      {
        if ( !v14 )
          break;
        v16 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v15);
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
  v7 = 78LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (__int64)"shell\\shell32\\pathcontrol.cpp", (const char *)v6);
  return v6;
}
