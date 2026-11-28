/*
 * XREFs of sub_18022ED28 @ 0x18022ED28
 * Callers:
 *     sub_18022ED8C @ 0x18022ED8C (sub_18022ED8C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18022EC6C @ 0x18022EC6C (sub_18022EC6C.c)
 */

__int64 __fastcall sub_18022ED28(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = sub_18022EC6C((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      sub_1800444F8((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
