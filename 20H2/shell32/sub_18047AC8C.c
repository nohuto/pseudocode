/*
 * XREFs of sub_18047AC8C @ 0x18047AC8C
 * Callers:
 *     sub_18047A690 @ 0x18047A690 (sub_18047A690.c)
 *     sub_18047B37C @ 0x18047B37C (sub_18047B37C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18047AC8C(__int64 a1)
{
  __int64 v1; // rbx
  HWND DlgItem; // rdi
  int v3; // esi
  _QWORD lParam[12]; // [rsp+20h] [rbp-78h] BYREF

  v1 = 0LL;
  DlgItem = GetDlgItem(*(HWND *)(a1 + 8), 1006);
  v3 = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( v3 != -1 )
  {
    memset(&lParam[1], 0, 0x50uLL);
    LODWORD(lParam[0]) = 4;
    HIDWORD(lParam[0]) = v3;
    if ( (unsigned int)SendMessageW(DlgItem, 0x104Bu, 0LL, (LPARAM)lParam) )
      return lParam[5];
  }
  return v1;
}
