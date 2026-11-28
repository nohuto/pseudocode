/*
 * XREFs of sub_1800B7520 @ 0x1800B7520
 * Callers:
 *     sub_1800B7090 @ 0x1800B7090 (sub_1800B7090.c)
 *     sub_18054B5F0 @ 0x18054B5F0 (sub_18054B5F0.c)
 *     sub_180552FF0 @ 0x180552FF0 (sub_180552FF0.c)
 * Callees:
 *     sub_1800B7680 @ 0x1800B7680 (sub_1800B7680.c)
 *     sub_1800B76E0 @ 0x1800B76E0 (sub_1800B76E0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B7520(__int64 a1)
{
  int v2; // ecx
  DWORD SysColor; // eax
  LPARAM v4; // r9
  LPARAM v6; // r9

  v2 = *(_DWORD *)(a1 + 120);
  if ( (v2 & 2) != 0 )
  {
    v6 = ~BYTE2(v2) & 4 | 2u;
    if ( (v2 & 0x200) == 0 )
      v6 = ~BYTE2(v2) & 4;
    SendMessageW(*(HWND *)(a1 + 16), 0x454u, 6uLL, v6);
    SendMessageW(*(HWND *)(a1 + 16), 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*(HWND *)(a1 + 16), 0x454u, 0x80uLL, 128LL);
  api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 16), 4294967280LL, 40960LL);
  SysColor = GetSysColor(7);
  SendMessageW(*(HWND *)(a1 + 16), 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 72LL))(
    a1,
    *(unsigned int *)(*(_QWORD *)(a1 + 40) + 308LL),
    0LL);
  sub_1800B7680(a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    SendMessageW(*(HWND *)(a1 + 16), 0x200Bu, 0LL, v4);
    sub_1800B76E0(a1);
  }
  return 0LL;
}
