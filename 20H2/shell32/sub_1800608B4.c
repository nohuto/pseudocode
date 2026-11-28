/*
 * XREFs of sub_1800608B4 @ 0x1800608B4
 * Callers:
 *     sub_180060D30 @ 0x180060D30 (sub_180060D30.c)
 * Callees:
 *     sub_1800462F0 @ 0x1800462F0 (sub_1800462F0.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 */

char __fastcall sub_1800608B4(__int64 a1, _WORD **a2, unsigned __int64 a3)
{
  char v3; // al
  _WORD *v4; // rbx
  _WORD *v8; // rbp
  size_t v9; // r9
  char result; // al

  v3 = *(_BYTE *)(a1 + 2);
  v4 = *a2;
  if ( v3 == 1 )
  {
    v8 = v4 + 1;
    if ( (unsigned __int64)(v4 + 1) > a3 )
      return 0;
    if ( v4 )
    {
      *v4 = *(_WORD *)(a1 + 4);
    }
    else
    {
      *(_DWORD *)o__errno(a1, a2, a3) = 22;
      o__invalid_parameter_noinfo();
    }
  }
  else
  {
    if ( v3 != 2 )
      goto LABEL_6;
    v8 = v4 + 2;
    if ( (unsigned __int64)(v4 + 2) > a3 )
      return 0;
    sub_1800462F0(v4, 4uLL, (const void *)(a1 + 4), 4uLL);
  }
  v4 = v8;
LABEL_6:
  if ( !*(_WORD *)a1 )
  {
    if ( (unsigned __int64)(v4 + 1) > a3 )
      return 0;
    sub_1800462F0(v4, a3 - (_QWORD)v4, (const void *)(a1 + 8), 2uLL);
    ++v4;
  }
  v9 = *(unsigned __int16 *)(a1 + 8);
  if ( (unsigned __int64)v4 + v9 <= a3 )
  {
    sub_1800462F0(v4, a3 - (_QWORD)v4, *(const void **)(a1 + 24), v9);
    result = 1;
    *a2 = (_WORD *)((char *)v4 + *(unsigned __int16 *)(a1 + 8));
    return result;
  }
  return 0;
}
