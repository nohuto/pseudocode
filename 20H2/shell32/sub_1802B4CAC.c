/*
 * XREFs of sub_1802B4CAC @ 0x1802B4CAC
 * Callers:
 *     sub_1802B4AC8 @ 0x1802B4AC8 (sub_1802B4AC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall sub_1802B4CAC(__int64 a1)
{
  char v2; // al
  HWND v3; // rcx
  HWND DlgItem; // rax
  HWND v5; // rcx
  HWND v6; // rax
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 15;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 112) + 48LL))(*(_QWORD *)(a1 + 112), &v8) >= 0 )
  {
    v2 = v8;
    if ( (v8 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 208) = 1;
      if ( (v2 & 1) != 0 )
        *(_DWORD *)(a1 + 168) = 1;
    }
    if ( (v2 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 212) = 1;
      if ( (v2 & 4) != 0 )
        *(_DWORD *)(a1 + 164) = 1;
    }
  }
  v3 = *(HWND *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 208) )
  {
    CheckDlgButton(v3, 13105, *(_DWORD *)(a1 + 168));
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13105);
    DestroyWindow(DlgItem);
  }
  v5 = *(HWND *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 212) )
    return CheckDlgButton(v5, 13158, *(_DWORD *)(a1 + 164));
  v6 = GetDlgItem(v5, 13158);
  return DestroyWindow(v6);
}
