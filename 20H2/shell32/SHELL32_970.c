/*
 * XREFs of SHELL32_970 @ 0x18021B210
 * Callers:
 *     sub_18023A0C0 @ 0x18023A0C0 (sub_18023A0C0.c)
 *     sub_1803404D0 @ 0x1803404D0 (sub_1803404D0.c)
 *     sub_18048CD6C @ 0x18048CD6C (sub_18048CD6C.c)
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall SHELL32_970(LPWSTR lpsz, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  LPWSTR ArgsW; // rax

  v4 = 0;
  v5 = a3;
  if ( a4 )
    *a4 = 0;
  if ( !lpsz )
    return 2147500037LL;
  PathRemoveBlanksW(lpsz);
  if ( (unsigned int)PathFileExistsAndAttributesW(lpsz, 0LL) )
  {
    if ( a2 )
      *a2 = 0;
    if ( a4 )
      *a4 = 1;
    return 0LL;
  }
  else
  {
    ArgsW = PathGetArgsW(lpsz);
    if ( ArgsW && *ArgsW )
      *(ArgsW - 1) = 0;
    if ( a2 )
      v4 = sub_180055790(a2, v5, (__int64)ArgsW);
    PathUnquoteSpacesW(lpsz);
    return v4;
  }
}
