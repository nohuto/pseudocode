/*
 * XREFs of sub_1800C69A0 @ 0x1800C69A0
 * Callers:
 *     sub_180552070 @ 0x180552070 (sub_180552070.c)
 * Callees:
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_1800AC554 @ 0x1800AC554 (sub_1800AC554.c)
 *     sub_1800AC8F0 @ 0x1800AC8F0 (sub_1800AC8F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800C69A0(__int64 a1, int a2, int a3)
{
  int v3; // eax
  HWND v6; // rcx
  BOOL v7; // esi
  int i; // edi
  void *v10; // r9
  void *ppvObj[3]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 52);
  if ( a2 == -1 )
    a2 = *(_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 52) = a2;
  v6 = *(HWND *)(a1 + 16);
  v7 = v3 != a2;
  if ( v6 )
  {
    if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
    {
      for ( i = 0; !(unsigned int)sub_1800AC554(a1, i, 0x31u); ++i )
      {
        v10 = ppvObj[1];
        if ( *(_DWORD *)(a1 + 52) == 2 )
          v10 = ppvObj[2];
        SendMessageW(*(HWND *)(a1 + 16), 0x430u, i, (LPARAM)v10);
      }
      if ( !i && SHGetImageList(*(_DWORD *)(a1 + 52) != 2 ? 3 : 0, &stru_1805F3270, ppvObj) >= 0 )
      {
        SendMessageW(*(HWND *)(a1 + 16), 0x430u, 0LL, (LPARAM)ppvObj[0]);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj[0] + 16LL))(ppvObj[0]);
      }
    }
    else
    {
      SendMessageW(v6, 0x430u, 0LL, 0LL);
    }
    if ( a3 )
      sub_1800AC8F0(a1, 1);
  }
  return v7;
}
