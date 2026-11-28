/*
 * XREFs of sub_180339F04 @ 0x180339F04
 * Callers:
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021BBEC @ 0x18021BBEC (sub_18021BBEC.c)
 *     sub_180338708 @ 0x180338708 (sub_180338708.c)
 *     sub_180338960 @ 0x180338960 (sub_180338960.c)
 *     sub_18050EB50 @ 0x18050EB50 (sub_18050EB50.c)
 */

__int64 __fastcall sub_180339F04(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  LPCVOID v7; // rsi
  LPARAM lParam; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-30h] BYREF
  LPCVOID dwItem1[2]; // [rsp+50h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621510, a3, 1u, (PEVENT_DATA_DESCRIPTOR)dwItem1);
  if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 88), 0x10BDu, (WPARAM)&wParam, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 456LL))(lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  v4 = 0;
  if ( (int)sub_180338708(a1, (void **)dwItem1) >= 0 )
  {
    EnableWindow(*(HWND *)(a1 + 32), 0);
    v7 = dwItem1[0];
    v4 = sub_18021BBEC(6u, *(_QWORD *)(a1 + 64), (__int64)dwItem1[0], 0LL, 0x40u, *(_QWORD *)(a1 + 32), 0LL);
    EnableWindow(*(HWND *)(a1 + 32), 1);
    if ( v4 >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 64) + 56LL))(*(_QWORD *)(a1 + 64), &v10) >= 0
        && v10 > 0x64
        && (int)sub_18050EB50(*(_QWORD *)(a1 + 48), dwItem1) >= 0 )
      {
        SHChangeNotify(4096, 0x1000u, dwItem1[0], 0LL);
        CoTaskMemFree((LPVOID)dwItem1[0]);
      }
      sub_180338960(a1);
    }
    (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180621380, v6, 1u, (PEVENT_DATA_DESCRIPTOR)dwItem1);
  return (unsigned int)v4;
}
