/*
 * XREFs of sub_1805148D4 @ 0x1805148D4
 * Callers:
 *     sub_180514938 @ 0x180514938 (sub_180514938.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180514854 @ 0x180514854 (sub_180514854.c)
 */

__int64 __fastcall sub_1805148D4(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = sub_180514854((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      sub_1800444F8((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
