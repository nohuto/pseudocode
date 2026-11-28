/*
 * XREFs of sub_1803021F4 @ 0x1803021F4
 * Callers:
 *     sub_180302810 @ 0x180302810 (sub_180302810.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030262C @ 0x18030262C (sub_18030262C.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 *     sub_18030D41C @ 0x18030D41C (sub_18030D41C.c)
 *     sub_180311E84 @ 0x180311E84 (sub_180311E84.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1803021F4(__int64 a1)
{
  void *v2; // rdi
  HWND HWND; // rax
  HWND v4; // rax
  HWND v5; // rax
  LPVOID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  *(_QWORD *)a1 = &off_1805BAB50;
  *(_QWORD *)(a1 + 48) = off_1805BAB68;
  *(_QWORD *)(a1 + 56) = off_1805BAB98;
  *(_QWORD *)(a1 + 64) = off_1805BABB8;
  *(_QWORD *)(a1 + 72) = off_1805BAA58;
  *(_QWORD *)(a1 + 80) = off_1805BAA80;
  *(_QWORD *)(a1 + 88) = off_1805BAAB0;
  *(_QWORD *)(a1 + 104) = off_1805BAAB8;
  *(_QWORD *)(a1 + 112) = off_1805BAB20;
  v2 = *(void **)(a1 + 248);
  if ( v2 )
  {
    sub_180311E84(*(_QWORD *)(a1 + 248));
    sub_180111ECC(v2);
  }
  *(_QWORD *)(a1 + 248) = 0LL;
  sub_18030D41C(a1);
  sub_180309C00(a1 + 144);
  sub_180309C00(a1 + 176);
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
  if ( IsWindow(HWND) )
  {
    v4 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
    WTSUnRegisterSessionNotification(v4);
    v5 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
    DestroyWindow(v5);
  }
  if ( *(int *)(a1 + 132) >= 0 )
  {
    CvUninitialize();
    *(_DWORD *)(a1 + 132) = -2147467259;
  }
  v6 = *(LPVOID **)(a1 + 208);
  if ( v6 )
  {
    sub_180069B90(v6);
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 368);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = *(_QWORD *)(a1 + 360);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = *(_QWORD *)(a1 + 352);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  sub_1800E2310((__int64 *)(a1 + 344));
  v10 = *(_QWORD *)(a1 + 224);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  sub_180309C00(a1 + 176);
  sub_180309C00(a1 + 144);
  sub_18030262C(a1 + 88);
  DirectUI::NativeHWNDHost::~NativeHWNDHost((DirectUI::NativeHWNDHost *)a1);
  if ( *(int *)(a1 + 120) >= 0 )
  {
    sub_18050E48C(&stru_1806D43C0);
    *(_DWORD *)(a1 + 120) = -2147024875;
  }
}
