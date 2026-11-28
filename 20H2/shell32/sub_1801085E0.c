/*
 * XREFs of sub_1801085E0 @ 0x1801085E0
 * Callers:
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 * Callees:
 *     sub_18006F774 @ 0x18006F774 (sub_18006F774.c)
 *     sub_180070514 @ 0x180070514 (sub_180070514.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800C5204 @ 0x1800C5204 (sub_1800C5204.c)
 *     sub_1800C6D38 @ 0x1800C6D38 (sub_1800C6D38.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180108710 @ 0x180108710 (sub_180108710.c)
 *     sub_180108800 @ 0x180108800 (sub_180108800.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801085E0(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v1 = a1 - 16;
  sub_18006F774((_QWORD *)(a1 - 16));
  v3 = *(void **)(a1 + 208);
  if ( v3 )
  {
    sub_1800A75B0(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_180096FA0, 0LL);
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  sub_180070514(v1);
  sub_1800C5204(v1, 0);
  sub_180071A98((__int64 *)(a1 + 112));
  v4 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_1800DE7B0((__int64 *)(a1 + 224));
  sub_180071A98((__int64 *)(a1 + 256));
  sub_180071A98((__int64 *)(a1 + 304));
  DestroyWindow(*(HWND *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = 0LL;
  sub_1800C6D38(v1, 0LL);
  if ( *(int *)(a1 + 96) >= 0 )
  {
    sub_180108800();
    sub_180108710();
    *(_DWORD *)(a1 + 96) = -2147467259;
  }
  IUnknown_SetSite(*(IUnknown **)(a1 + 88), 0LL);
  v5 = *(HWND *)(a1 + 120);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, 0, 0, 0, 0, 0x56u);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  return 0LL;
}
