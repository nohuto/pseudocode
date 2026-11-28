/*
 * XREFs of sub_180335CFC @ 0x180335CFC
 * Callers:
 *     sub_18032F880 @ 0x18032F880 (sub_18032F880.c)
 *     sub_1803334B4 @ 0x1803334B4 (sub_1803334B4.c)
 *     sub_1803341F4 @ 0x1803341F4 (sub_1803341F4.c)
 *     sub_180335C3C @ 0x180335C3C (sub_180335C3C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_180332400 @ 0x180332400 (sub_180332400.c)
 *     sub_18033256C @ 0x18033256C (sub_18033256C.c)
 *     sub_1803329EC @ 0x1803329EC (sub_1803329EC.c)
 *     sub_180333248 @ 0x180333248 (sub_180333248.c)
 *     sub_180334B30 @ 0x180334B30 (sub_180334B30.c)
 *     sub_1803355EC @ 0x1803355EC (sub_1803355EC.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 */

void __fastcall sub_180335CFC(__int64 a1)
{
  int WindowTextLengthW; // eax
  __int64 v3; // [rsp+20h] [rbp-20h] BYREF
  int v4; // [rsp+28h] [rbp-18h] BYREF
  int v5; // [rsp+2Ch] [rbp-14h]

  if ( *(_QWORD *)(a1 + 640) )
  {
    sub_180335B94(a1);
    if ( *(char *)(a1 + 704) < 0 )
      goto LABEL_9;
    sub_180331AD4(a1, (LPARAM)&v4);
    if ( v5 == v4 )
    {
      WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 352));
      if ( WindowTextLengthW == v5 )
      {
        sub_180332400(a1, v4, &v4);
        if ( v4 == v5 || !(unsigned int)sub_180333248(a1, v4, v5) )
          sub_1803355EC(a1);
      }
    }
    if ( *(char *)(a1 + 704) < 0 )
    {
LABEL_9:
      sub_180331AD4(a1, (LPARAM)&v4);
      sub_18033256C(a1, (int *)&v3);
      if ( v5 < (int)v3 || v4 < (int)v3 )
      {
        sub_1803329EC(a1);
      }
      else if ( v4 > (int)v3 || v5 > (int)v3 )
      {
        sub_180334B30(a1);
      }
    }
  }
}
