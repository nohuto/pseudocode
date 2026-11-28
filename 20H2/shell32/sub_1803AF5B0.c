/*
 * XREFs of sub_1803AF5B0 @ 0x1803AF5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1802463DC @ 0x1802463DC (sub_1802463DC.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 *     sub_180399BE0 @ 0x180399BE0 (sub_180399BE0.c)
 *     sub_180559060 @ 0x180559060 (sub_180559060.c)
 */

__int64 __fastcall sub_1803AF5B0(char a1, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  LPITEMIDLIST v5; // rcx
  HRESULT v6; // edi
  __int64 v7; // r8
  int v8; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-28h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-20h] BYREF

  v4 = off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0xFu, (__int64)&unk_180639AF8);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)v4, &stru_180622720, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  if ( SHGetKnownFolderPath_0(&stru_1805F44C0, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x10u, (__int64)&unk_180639AF8);
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v6 = sub_18004C280();
  if ( v6 >= 0 )
  {
    if ( (int)sub_180399BE0(0LL, &stru_18060F808, v12) >= 0 )
    {
      sub_1802463DC((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v12[0], 0LL, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
    if ( a1 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
        sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x11u, (__int64)&unk_180639AF8);
      v8 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList_0(&stru_1805FEB98, 0, 0LL, &ppidl) >= 0 )
        v8 = SHChangeNotifySuspendResume(1, ppidl, 0);
      sub_180559060();
      v5 = ppidl;
      if ( ppidl )
      {
        if ( v8 )
        {
          SHChangeNotifySuspendResume(0, ppidl, 0);
          v5 = ppidl;
        }
        CoTaskMemFree(v5);
      }
    }
    if ( !v6 )
      CoUninitialize();
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)v5, &stru_180621770, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
