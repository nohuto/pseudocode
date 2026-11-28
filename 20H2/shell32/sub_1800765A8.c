/*
 * XREFs of sub_1800765A8 @ 0x1800765A8
 * Callers:
 *     sub_180076560 @ 0x180076560 (sub_180076560.c)
 *     sub_18031EFD0 @ 0x18031EFD0 (sub_18031EFD0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800765A8(__int64 a1)
{
  ULONG v2; // ecx
  HWND v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)a1 = off_18058FE78;
  *(_QWORD *)(a1 + 16) = off_18058FE30;
  *(_QWORD *)(a1 + 24) = off_18058FE00;
  v2 = *(_DWORD *)(a1 + 128);
  if ( v2 )
    SHChangeNotifyDeregister(v2);
  v3 = *(HWND *)(a1 + 120);
  if ( v3 )
    DestroyWindow(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  v4 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_1800DE7B0(a1 + 72);
  v5 = *(void **)(a1 + 104);
  if ( v5 )
  {
    sub_1800A7830(v5);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  sub_1800444F8((__int64 *)(a1 + 88));
  v6 = *(void **)(a1 + 104);
  if ( v6 )
  {
    sub_1800A7830(v6);
    *(_QWORD *)(a1 + 104) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
