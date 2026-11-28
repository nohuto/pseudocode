/*
 * XREFs of sub_18047F588 @ 0x18047F588
 * Callers:
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 * Callees:
 *     Shell_GetImageLists @ 0x1800C21B0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802192B0 @ 0x1802192B0 (sub_1802192B0.c)
 *     sub_18055AE44 @ 0x18055AE44 (sub_18055AE44.c)
 */

_BOOL8 __fastcall sub_18047F588(__int64 a1, __int64 a2, int a3)
{
  WPARAM v3; // rdi
  HICON v5; // rax
  HWND DlgItem; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0LL;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, 1LL, &v9) >= 0 )
      {
        phimlSmall = 0LL;
        Shell_GetImageLists(0LL, &phimlSmall);
        if ( phimlSmall )
          v3 = sub_18055AE44(phimlSmall, v9, 0LL);
      }
    }
  }
  v5 = (HICON)SendDlgItemMessageW(*(HWND *)(a1 + 16), 13108, 0x170u, v3, 0LL);
  if ( v5 )
    DestroyIcon(v5);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13108);
  sub_1802192B0(DlgItem, v3 != 0);
  return v3 != 0;
}
