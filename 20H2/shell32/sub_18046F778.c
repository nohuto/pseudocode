/*
 * XREFs of sub_18046F778 @ 0x18046F778
 * Callers:
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 * Callees:
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x18046F484 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_180470AFC @ 0x180470AFC (sub_180470AFC.c)
 */

int __fastcall sub_18046F778(__int64 a1, int a2, unsigned int a3)
{
  int v3; // ebp
  const char *v7; // rdx
  const char *v8; // rax
  unsigned int v9; // r12d
  unsigned int v10; // r14d
  int result; // eax
  int v12; // r15d
  unsigned int v13; // eax
  unsigned int v14; // edx

  v3 = *(_DWORD *)(a1 + 412);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    v7 = "top";
    v8 = "bottom";
    if ( a2 != v3 )
    {
      v8 = "top";
      v7 = "bottom";
    }
    sub_180470AFC(
      *((_QWORD *)off_1806D3008 + 2),
      (_DWORD)v7,
      (unsigned int)"bottom",
      a3,
      *(_DWORD *)(a1 + 408),
      (__int64)v7,
      (__int64)v8);
  }
  v9 = 1;
  if ( a2 == v3 )
  {
    v10 = *(_DWORD *)(a1 + 408);
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 408);
    v10 = 1;
  }
  result = 0;
  v12 = 0;
  if ( a3 )
  {
    while ( result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*(DirectUI::Element **)(a1 + 352), v9, v10);
      if ( ++v12 >= a3 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    v13 = a3 + *(_DWORD *)(a1 + 412);
    if ( a2 != v3 )
      v13 = *(_DWORD *)(a1 + 412) - a3;
    *(_DWORD *)(a1 + 412) = v13;
    if ( a2 == v3 )
      v14 = *(_DWORD *)(a1 + 408) - a3 + 1;
    else
      v14 = 1;
    return construct_environment_block<wchar_t>(a1, v14, a3);
  }
  return result;
}
