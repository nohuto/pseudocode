/*
 * XREFs of sub_18041527C @ 0x18041527C
 * Callers:
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F8794 @ 0x1800F8794 (sub_1800F8794.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_1802CCE70 @ 0x1802CCE70 (sub_1802CCE70.c)
 *     sub_1804151E4 @ 0x1804151E4 (sub_1804151E4.c)
 *     sub_180415560 @ 0x180415560 (sub_180415560.c)
 */

int __fastcall sub_18041527C(DirectUI::Element *a1, int *a2)
{
  HMENU v4; // rax
  HMENU v5; // rbp
  UINT v6; // esi
  UINT v7; // ebx
  int v8; // eax
  int v9; // ebx
  int v10; // esi
  HWND hWnd[2]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = (HMENU)SHLoadMenuPopup(hInstance, 320LL);
  v5 = v4;
  if ( v4 )
  {
    if ( *((_BYTE *)a1 + 352) )
      v6 = 50;
    else
      v6 = 52 - (*((_BYTE *)a1 + 299) != 0);
    if ( !CheckMenuRadioItem(v4, 0x32u, 0x34u, v6, 8u) || (int)sub_18006DE60((__int64)a1, (__int64 *)hWnd) < 0 )
      goto LABEL_19;
    v7 = 386;
    if ( DirectUI::Element::IsRTL(a1) )
      v7 = 33162;
    v8 = TrackPopupMenu(v5, v7, *a2, a2[1], 0, hWnd[0], 0LL);
    v9 = v8;
    if ( !v8 || v6 == v8 )
      goto LABEL_19;
    v10 = 1;
    if ( v8 != 50 )
    {
      if ( (unsigned int)(v8 - 51) > 1 )
      {
LABEL_19:
        LODWORD(v4) = DestroyMenu(v5);
        return (int)v4;
      }
      sub_1801F0480(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
        L"AllItemsIconView",
        v8 != 51);
      if ( *((_BYTE *)a1 + 298) )
      {
        *((_BYTE *)a1 + 299) = v9 == 51;
        sub_1800F1C24((unsigned __int64)a1);
        sub_180415560(a1);
        goto LABEL_19;
      }
      v10 = 0;
    }
    sub_1802CCE70(v10);
    if ( (int)sub_1800F8794(v10, (char *)pszName) >= 0 )
    {
      hWnd[0] = 0LL;
      if ( SHParseDisplayName(pszName, 0LL, (LPITEMIDLIST *)hWnd, 0, 0LL) >= 0 )
      {
        sub_1804151E4((__int64)a1, (__int64)hWnd[0]);
        CoTaskMemFree(hWnd[0]);
      }
    }
    goto LABEL_19;
  }
  return (int)v4;
}
