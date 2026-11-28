/*
 * XREFs of sub_1801E506C @ 0x1801E506C
 * Callers:
 *     sub_1801E50D8 @ 0x1801E50D8 (sub_1801E50D8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800E4DA4 @ 0x1800E4DA4 (sub_1800E4DA4.c)
 */

__int64 __fastcall sub_1801E506C(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = sub_1800E4DA4((__int64)*a4, (__int64)L"UI During Binding", a3);
    if ( BindCtx < 0 )
      sub_1800444F8((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
