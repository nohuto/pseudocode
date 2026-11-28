/*
 * XREFs of sub_18022174C @ 0x18022174C
 * Callers:
 *     sub_18021EEA0 @ 0x18021EEA0 (sub_18021EEA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021F624 @ 0x18021F624 (sub_18021F624.c)
 *     sub_180221830 @ 0x180221830 (sub_180221830.c)
 */

int __fastcall sub_18022174C(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  __int64 v5; // rax
  __int64 v6; // rbp
  HWND v7; // rdi
  HWND v8; // rax
  WCHAR String[64]; // [rsp+30h] [rbp-A8h] BYREF

  DlgItem = GetDlgItem(a2, 28677);
  v5 = sub_18021F624(DlgItem, a1);
  v6 = v5;
  if ( v5 )
  {
    v7 = GetDlgItem(a2, 28679);
    LODWORD(v5) = GetWindowTextW(v7, String, 64);
    if ( (_DWORD)v5 )
    {
      v8 = GetDlgItem(a2, 1);
      LODWORD(v5) = sub_180221830(a1, String, v6 + 136, v8, v7, 0);
    }
  }
  return v5;
}
