/*
 * XREFs of sub_18047F434 @ 0x18047F434
 * Callers:
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180219904 @ 0x180219904 (sub_180219904.c)
 *     sub_180387740 @ 0x180387740 (sub_180387740.c)
 *     sub_18045DE64 @ 0x18045DE64 (sub_18045DE64.c)
 *     sub_18047F2B0 @ 0x18047F2B0 (sub_18047F2B0.c)
 *     sub_18047F684 @ 0x18047F684 (sub_18047F684.c)
 */

__int64 __fastcall sub_18047F434(const WCHAR *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  bool v7; // al
  HWND DlgItem; // rax
  unsigned int v9; // eax
  int v11; // [rsp+30h] [rbp-248h] BYREF
  int v12[3]; // [rsp+34h] [rbp-244h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v11 = 260;
  Buffer[0] = 0;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, WCHAR *, int *))(*(_QWORD *)a3 + 48LL))(a3, 32LL, Buffer, &v11) < 0 )
      LoadStringW(hInstance, 0x711Cu, Buffer, 260);
  }
  else
  {
    v12[0] = 260;
    sub_18045DE64(dword_1806DBC88, 1u);
    v7 = sub_18047F2B0(a1);
    if ( !a1 || !*a1 || v7 || !(unsigned int)sub_180219904((__int64)a1, (__int64)Buffer, (__int64)v12) )
      sub_180055790(Buffer, 260LL, a2 + 664);
  }
  sub_180387740(*(HWND *)(a2 + 16), 13153, Buffer, (HWND *)(a2 + 656));
  DlgItem = GetDlgItem(*(HWND *)(a2 + 16), 13155);
  v9 = IsWindowEnabled(DlgItem);
  return sub_18047F684(a2, a4, v9);
}
