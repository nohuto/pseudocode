/*
 * XREFs of sub_180427650 @ 0x180427650
 * Callers:
 *     sub_180428100 @ 0x180428100 (sub_180428100.c)
 * Callees:
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C9314 @ 0x1801C9314 (sub_1801C9314.c)
 *     sub_18021E654 @ 0x18021E654 (sub_18021E654.c)
 *     sub_18022164C @ 0x18022164C (sub_18022164C.c)
 *     sub_1802216F4 @ 0x1802216F4 (sub_1802216F4.c)
 */

__int64 __fastcall sub_180427650(unsigned int *a1)
{
  WCHAR v3; // [rsp+40h] [rbp-18h] BYREF

  if ( (int)sub_18022164C(a1) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 2) + 56LL))(
      *((_QWORD *)a1 + 2),
      0LL,
      100LL,
      0LL,
      *(_QWORD *)(*((_QWORD *)a1 + 1) + 688LL),
      0LL,
      1LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 72LL))(*((_QWORD *)a1 + 2));
    sub_18021E654(
      *((_QWORD *)a1 + 1),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 840LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 696LL),
      (__int64)L"UDF",
      (__int64)sub_1804280B0);
    sub_1802216F4();
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 1) + 124LL) )
    sub_1801C9314(*a1, 1);
  api_ms_win_shcore_path_l1_1_0_172(&v3, *a1);
  if ( v3 )
    SHELL32_CDBurn_OnMediaChange_0(1, &v3);
  PostThreadMessageW(a1[6], 0x12u, 0LL, 0LL);
  return 0LL;
}
