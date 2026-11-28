/*
 * XREFs of sub_140038B34 @ 0x140038B34
 * Callers:
 *     sub_140038A80 @ 0x140038A80 (sub_140038A80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140038B34(wchar_t *a1, __int64 a2, unsigned __int64 *a3, const wchar_t *a4, va_list Args)
{
  unsigned __int64 v5; // rbx
  unsigned int v8; // ebp
  int v9; // eax

  v5 = a2 - 1;
  v8 = 0;
  v9 = vsnwprintf(a1, a2 - 1, a4, Args);
  if ( v9 < 0 || v9 > v5 )
  {
    v8 = -2147024774;
  }
  else if ( v9 != v5 )
  {
    v5 = v9;
    goto LABEL_7;
  }
  a1[v5] = 0;
LABEL_7:
  if ( a3 )
    *a3 = v5;
  return v8;
}
