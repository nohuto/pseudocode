/*
 * XREFs of sub_18042CF30 @ 0x18042CF30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B4DD0 @ 0x1801B4DD0 (sub_1801B4DD0.c)
 *     sub_1801B4EC0 @ 0x1801B4EC0 (sub_1801B4EC0.c)
 */

__int64 __fastcall sub_18042CF30(__int64 a1, int a2, tagPOINT *a3, int a4, tagPOINT *a5)
{
  HWND v6; // rcx
  HWND v7; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  Point = *a3;
  if ( !a2 )
  {
    if ( a4 == 1 )
    {
      ScreenToClient(*(HWND *)(a1 + 768), &Point);
      goto LABEL_17;
    }
    if ( a4 != 2 )
      goto LABEL_17;
    ScreenToClient(*(HWND *)(a1 + 768), &Point);
    v6 = *(HWND *)(a1 + 768);
LABEL_11:
    sub_1801B4DD0(v6, &Point);
    goto LABEL_17;
  }
  if ( a2 == 1 )
  {
    if ( a4 )
    {
      if ( a4 != 2 )
        goto LABEL_17;
      v6 = *(HWND *)(a1 + 768);
      goto LABEL_11;
    }
    v7 = *(HWND *)(a1 + 768);
LABEL_14:
    ClientToScreen(v7, &Point);
    goto LABEL_17;
  }
  if ( !a4 )
  {
    sub_1801B4EC0(*(HWND *)(a1 + 768), &Point);
    v7 = *(HWND *)(a1 + 768);
    goto LABEL_14;
  }
  if ( a4 == 1 )
    sub_1801B4EC0(*(HWND *)(a1 + 768), &Point);
LABEL_17:
  *a5 = Point;
  return 0LL;
}
