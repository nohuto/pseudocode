/*
 * XREFs of sub_18004BD64 @ 0x18004BD64
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 * Callees:
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_1800CDA70 @ 0x1800CDA70 (sub_1800CDA70.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x180108210 (SHELL32_PurgeSystemIcon_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802806D0 @ 0x1802806D0 (sub_1802806D0.c)
 *     SHHandleUpdateImage @ 0x180281560 (SHHandleUpdateImage.c)
 */

void __fastcall sub_18004BD64(__int64 a1, int a2, __int16 a3, __int64 a4, const ITEMIDLIST *pidlExtra)
{
  unsigned int updated; // eax
  HWND DesktopWindow; // rbp
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  if ( (a3 & 0x4000) != 0 )
  {
LABEL_4:
    if ( a2 == 0x4000000 && a4 && *(_DWORD *)(a4 + 2) == 12 )
      sub_1802806D0(a1, *(unsigned int *)(a4 + 6));
    goto LABEL_5;
  }
  if ( a2 != 0x8000000 )
  {
    if ( a2 == 0x8000 )
    {
      if ( pidlExtra )
      {
        updated = SHHandleUpdateImage(pidlExtra);
      }
      else
      {
        if ( !a4 )
          goto LABEL_5;
        updated = *(_DWORD *)(a4 + 2);
      }
      if ( updated == -1 )
        goto LABEL_5;
      SHELL32_PurgeSystemIcon_0(updated);
    }
    goto LABEL_4;
  }
  sub_1800CDA70(pidlExtra);
  SHELL32_IconCacheHandleAssociationChanged_0();
  DesktopWindow = GetDesktopWindow();
  if ( IsWindow(DesktopWindow) )
    PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
LABEL_5:
  if ( (a2 & 0x3000) != 0
    && *(_QWORD *)(a1 + 40)
    && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &stru_1805F46A0, &ppv) >= 0 )
  {
    sub_18004E480(a1, ppv, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
