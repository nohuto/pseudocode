/*
 * XREFs of ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801D60B0
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D40D0 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x1801D1B64 (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 */

void __fastcall CCDBurn::_SetExtPageFromPropBag(CCDBurn *this, HWND a2)
{
  LPARAM v3; // rbx
  HWND Parent; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CCDBurn::_GetExtPageFromPropBag(this, 1, (struct _PSP **)&lParam) >= 0 )
  {
    v3 = lParam;
    Parent = GetParent(a2);
    SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v3);
    SetWindowLongPtrW(a2, 0, -1LL);
  }
}
