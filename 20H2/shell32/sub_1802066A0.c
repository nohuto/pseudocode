/*
 * XREFs of sub_1802066A0 @ 0x1802066A0
 * Callers:
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     sub_1802097D4 @ 0x1802097D4 (sub_1802097D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180206D10 @ 0x180206D10 (sub_180206D10.c)
 */

__int64 __fastcall sub_1802066A0(__int64 a1)
{
  __int64 v1; // rsi
  HRESULT v3; // edi
  int *v4; // rax
  int v5; // ecx
  HWND DlgItem; // rax
  HWND v7; // rax
  LPVOID v9; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1 + 152;
  if ( *(_QWORD *)(a1 + 152)
    || (v3 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &v9), v3 >= 0)
    && (v3 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)v9 + 24LL))(v9, &unk_180627D58, v1),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9),
        v3 >= 0)
    && ((v4 = *(int **)(a1 + 160)) == 0LL ? (v5 = 0) : (v5 = *v4), v5) )
  {
    DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 1);
    EnableWindow(DlgItem, 1);
    v7 = GetDlgItem(*(HWND *)(a1 + 48), 265);
    EnableWindow(v7, 1);
    return (unsigned int)sub_180206D10(a1);
  }
  return (unsigned int)v3;
}
