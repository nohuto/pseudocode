/*
 * XREFs of sub_180550240 @ 0x180550240
 * Callers:
 *     sub_18054B8F0 @ 0x18054B8F0 (sub_18054B8F0.c)
 *     sub_18054D6B0 @ 0x18054D6B0 (sub_18054D6B0.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 * Callees:
 *     sub_1800AC6D0 @ 0x1800AC6D0 (sub_1800AC6D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805476BC @ 0x1805476BC (sub_1805476BC.c)
 *     sub_18054C690 @ 0x18054C690 (sub_18054C690.c)
 *     sub_18054FAB0 @ 0x18054FAB0 (sub_18054FAB0.c)
 */

HWND __fastcall sub_180550240(__int64 a1)
{
  HWND result; // rax
  HWND v3; // rcx
  HWND v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  tagRECT rc2; // [rsp+40h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-28h] BYREF

  result = *(HWND *)(a1 + 416);
  *((_DWORD *)result + 84) |= 0x80000u;
  if ( (*(_BYTE *)(a1 + 512) & 1) == 0 && (*(_BYTE *)(a1 + 368) & 2) != 0 && (*(_DWORD *)(a1 + 496) & 0x100) == 0 )
  {
    v3 = *(HWND *)(a1 + 232);
    if ( !v3 )
      v3 = *(HWND *)(a1 + 240);
    result = GetParent(v3);
    v4 = result;
    if ( result )
    {
      result = GetDesktopWindow();
      if ( result != v4 )
      {
        Rect = 0LL;
        rc2 = 0LL;
        GetClientRect(v4, &Rect);
        sub_1800AC6D0(*(_QWORD *)(a1 + 416));
        GetClientRect(v4, &rc2);
        if ( (*(_DWORD *)(a1 + 424) & 0x80000) == 0 && EqualRect(&Rect, &rc2) )
          sub_18054C690(a1 + 376);
        result = *(HWND *)(a1 + 416);
        if ( ((_BYTE)result[84] & 0x10) != 0 )
        {
          v7 = *((_QWORD *)result + 29);
          if ( v7 )
          {
            sub_1805476BC(v7, 0xFFFFFFFF, v5, v6);
            result = (HWND)IUnknown_QueryServiceExec(
                             *(_QWORD *)(*(_QWORD *)(a1 + 416) + 312LL),
                             &SID_SMenuBandChild,
                             &stru_1805FAF98,
                             23LL,
                             0,
                             0LL,
                             0LL);
          }
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 424) & 0x1000) != 0 )
      return (HWND)sub_18054FAB0(a1);
  }
  return result;
}
