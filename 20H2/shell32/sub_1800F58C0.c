/*
 * XREFs of sub_1800F58C0 @ 0x1800F58C0
 * Callers:
 *     sub_1800F4F6C @ 0x1800F4F6C (sub_1800F4F6C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800F57D4 @ 0x1800F57D4 (sub_1800F57D4.c)
 *     sub_1800F5800 @ 0x1800F5800 (sub_1800F5800.c)
 *     sub_1800F5848 @ 0x1800F5848 (sub_1800F5848.c)
 *     sub_1800F704C @ 0x1800F704C (sub_1800F704C.c)
 *     sub_1800F731C @ 0x1800F731C (sub_1800F731C.c)
 *     sub_1800F77A4 @ 0x1800F77A4 (sub_1800F77A4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F58C0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  HWND v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx

  v1 = a1 - 32;
  *(_DWORD *)(a1 + 460) = 1;
  sub_1800F731C(a1 - 32);
  sub_1800F57D4(v1);
  sub_1800F5800(a1 + 152, 0LL);
  sub_180071A98((__int64 *)(a1 + 568));
  sub_180071A98((__int64 *)(a1 + 552));
  v3 = *(_QWORD *)(a1 + 1176);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 104) = 0LL;
    *(_DWORD *)(v3 + 112) = 0;
  }
  *(_DWORD *)(a1 + 404) = 0;
  sub_1800B6BDC((volatile __int64 *)(a1 + 392), 0LL);
  v4 = *(HWND *)(a1 + 416);
  if ( v4 )
  {
    DestroyWindow(v4);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 424);
  *(_QWORD *)(a1 + 424) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  sub_1800F77A4(v1, *(_QWORD *)(a1 + 264));
  sub_1800F5848(v1);
  sub_1800F704C(v1);
  v6 = *(_QWORD *)(a1 + 264);
  if ( v6 )
  {
    *(_DWORD *)(a1 + 456) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    IUnknown_SetSite(*(IUnknown **)(a1 + 264), 0LL);
    sub_180071A98((__int64 *)(a1 + 264));
    *(_QWORD *)(a1 + 312) = 0LL;
    *(_DWORD *)(a1 + 456) = 0;
  }
  sub_180071A98((__int64 *)(a1 + 328));
  v7 = *(HWND *)(a1 + 248);
  if ( v7 )
  {
    DestroyWindow(v7);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 280));
  *(_QWORD *)(a1 + 280) = 0LL;
  v8 = *(_QWORD *)(a1 + 584);
  *(_QWORD *)(a1 + 584) = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  sub_1800444F8((__int64 *)(a1 + 296));
  sub_1800DE7B0((__int64 *)(a1 + 480));
  sub_1800444F8((__int64 *)(a1 + 488));
  sub_1800444F8((__int64 *)(a1 + 496));
  v9 = *(void **)(a1 + 432);
  if ( v9 )
  {
    sub_1800A7830(v9, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010E3C0, 0LL);
    *(_QWORD *)(a1 + 432) = 0LL;
  }
  LocalFree(*(HLOCAL *)(a1 + 464));
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_DWORD *)(a1 + 472) = 0;
  sub_1800444F8((__int64 *)(a1 + 1168));
  return 0LL;
}
