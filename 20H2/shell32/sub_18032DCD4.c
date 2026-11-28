/*
 * XREFs of sub_18032DCD4 @ 0x18032DCD4
 * Callers:
 *     sub_18032DF70 @ 0x18032DF70 (sub_18032DF70.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032DCD4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)a1 = &off_1805BC7A0;
  *(_QWORD *)(a1 + 16) = off_1805BC888;
  *(_QWORD *)(a1 + 24) = off_1805BC9A8;
  *(_QWORD *)(a1 + 32) = off_1805BC9D0;
  *(_QWORD *)(a1 + 56) = off_1805BC5B0;
  *(_QWORD *)(a1 + 64) = off_1805BC5E0;
  *(_QWORD *)(a1 + 72) = off_1805BC698;
  *(_QWORD *)(a1 + 328) = off_1805BC750;
  *(_DWORD *)(a1 + 336) = 1000;
  *(_BYTE *)(a1 + 704) |= 8u;
  sub_1800C67B8((HWND *)(a1 + 360));
  sub_1800C67B8((HWND *)(a1 + 352));
  sub_1800C67B8((HWND *)(a1 + 344));
  sub_180071A98((__int64 *)(a1 + 368));
  sub_180071A98((__int64 *)(a1 + 376));
  sub_1800444F8((__int64 *)(a1 + 384));
  v2 = *(_QWORD *)(a1 + 400);
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)(a1 + 392) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 464));
  CoTaskMemFree(*(LPVOID *)(a1 + 648));
  CoTaskMemFree(*(LPVOID *)(a1 + 656));
  CoTaskMemFree(*(LPVOID *)(a1 + 624));
  CoTaskMemFree(*(LPVOID *)(a1 + 640));
  CoTaskMemFree(*(LPVOID *)(a1 + 584));
  CoTaskMemFree(*(LPVOID *)(a1 + 600));
  LocalFree(*(HLOCAL *)(a1 + 440));
  LocalFree(*(HLOCAL *)(a1 + 424));
  LocalFree(*(HLOCAL *)(a1 + 696));
  CloseThemeData(*(HTHEME *)(a1 + 480));
  v4 = *(_QWORD *)(a1 + 456);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 16LL))(*(_QWORD *)(a1 + 456));
  }
  return sub_18002C780(a1);
}
