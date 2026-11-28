/*
 * XREFs of sub_180417644 @ 0x180417644
 * Callers:
 *     sub_180417250 @ 0x180417250 (sub_180417250.c)
 * Callees:
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E118 @ 0x18050E118 (sub_18050E118.c)
 */

__int64 __fastcall sub_180417644(__int64 a1)
{
  int v2; // edi
  LONG left; // r14d
  LONG top; // r15d
  BOOL v5; // eax
  tagPOINT v6; // rcx
  UINT v7; // ebx
  int v8; // eax
  HWND v9; // r12
  unsigned int v10; // edx
  tagPOINT v12; // [rsp+30h] [rbp-40h]
  HWND hwnd; // [rsp+38h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+40h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-28h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HMENU *))(**(_QWORD **)(a1 + 216) + 40LL))(*(_QWORD *)(a1 + 216), &hMenu) >= 0 )
  {
    v2 = sub_18006DE60(a1, (__int64 *)&hwnd);
    if ( v2 >= 0 )
    {
      v2 = sub_18050E118(a1, &rc);
      if ( v2 >= 0 )
      {
        left = rc.left;
        top = rc.top;
        v12 = *(tagPOINT *)&rc.left;
        if ( GetCursorPos(&Point) )
        {
          v5 = PtInRect(&rc, Point);
          v6 = v12;
          if ( v5 )
            v6 = Point;
          left = v6.x;
          top = v6.y;
        }
        v7 = 386;
        v8 = sub_1800CD7C8();
        v9 = hwnd;
        if ( v8 )
          v7 = 33154;
        v10 = TrackPopupMenuEx(hMenu, v7, left, top, hwnd, 0LL);
        if ( v10 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 216) + 48LL))(
                 *(_QWORD *)(a1 + 216),
                 v9,
                 v10);
      }
    }
    DestroyMenu(hMenu);
  }
  return (unsigned int)v2;
}
