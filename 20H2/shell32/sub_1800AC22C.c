/*
 * XREFs of sub_1800AC22C @ 0x1800AC22C
 * Callers:
 *     sub_1800AB410 @ 0x1800AB410 (sub_1800AB410.c)
 *     sub_1800AC160 @ 0x1800AC160 (sub_1800AC160.c)
 *     sub_180552EA0 @ 0x180552EA0 (sub_180552EA0.c)
 * Callees:
 *     sub_1800AC3C0 @ 0x1800AC3C0 (sub_1800AC3C0.c)
 *     sub_1800AC628 @ 0x1800AC628 (sub_1800AC628.c)
 *     sub_1800AC6D0 @ 0x1800AC6D0 (sub_1800AC6D0.c)
 *     sub_1800AC8F0 @ 0x1800AC8F0 (sub_1800AC8F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

void __fastcall sub_1800AC22C(__int64 a1)
{
  LRESULT v2; // rax
  WPARAM v3; // rbp
  HMENU v4; // rcx
  UINT v5; // edi
  int MenuItemCount; // esi
  HMENU v7; // rcx
  HWND v8; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-278h] BYREF
  char v10; // [rsp+70h] [rbp-228h] BYREF

  if ( (*(_BYTE *)(a1 + 344) & 0x10) != 0
    && *(_QWORD *)(a1 + 320)
    && *(_QWORD *)(a1 + 16)
    && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x40000) == 0 )
  {
    sub_1800AC628(a1);
    v2 = SendMessageW(*(HWND *)(a1 + 16), 0xBu, 0LL, 0LL);
    mii.cbSize = 80;
    v3 = v2;
    memset(&mii.fMask, 0, 0x4CuLL);
    v4 = *(HMENU *)(a1 + 320);
    mii.fMask = 55;
    v5 = 0;
    MenuItemCount = GetMenuItemCount(v4);
    if ( MenuItemCount > 0 )
    {
      do
      {
        v7 = *(HMENU *)(a1 + 320);
        mii.dwTypeData = (LPWSTR)&v10;
        mii.cch = 260;
        if ( GetMenuItemInfoW(v7, v5, 1024, &mii) )
        {
          if ( (mii.fType & 0x800) != 0 )
          {
            if ( v5 )
            {
              if ( v5 == MenuItemCount - 1 )
                *(_DWORD *)(a1 + 344) |= 2u;
            }
            else
            {
              *(_DWORD *)(a1 + 344) |= 1u;
            }
          }
          sub_1800AC3C0(a1, v5, &mii);
        }
        ++v5;
      }
      while ( (int)v5 < MenuItemCount );
    }
    if ( !MenuItemCount )
      *(_DWORD *)(a1 + 120) |= 8u;
    v8 = *(HWND *)(a1 + 312);
    if ( v8 )
      SendMessageW(v8, 0xC8u, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0xBu, v3, 0LL);
    *(_DWORD *)(a1 + 344) &= ~0x10u;
    sub_1800AC8F0(a1, 1LL);
    sub_1800AC6D0(*(_QWORD *)(a1 + 40));
  }
}
