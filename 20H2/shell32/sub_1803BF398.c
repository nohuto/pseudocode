/*
 * XREFs of sub_1803BF398 @ 0x1803BF398
 * Callers:
 *     sub_1803BCE38 @ 0x1803BCE38 (sub_1803BCE38.c)
 *     sub_1803BDF3C @ 0x1803BDF3C (sub_1803BDF3C.c)
 *     sub_1803BEB34 @ 0x1803BEB34 (sub_1803BEB34.c)
 *     sub_1803BF0C0 @ 0x1803BF0C0 (sub_1803BF0C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BC34C @ 0x1803BC34C (sub_1803BC34C.c)
 *     sub_1803BD2E0 @ 0x1803BD2E0 (sub_1803BD2E0.c)
 *     sub_180439FFC @ 0x180439FFC (sub_180439FFC.c)
 */

__int64 __fastcall sub_1803BF398(__int64 a1, int a2, int a3, int *a4)
{
  _DWORD *v4; // r12
  int *v6; // r13
  __int64 v9; // r15
  int v10; // ebp
  int v11; // r14d
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-58h] BYREF
  int v15; // [rsp+24h] [rbp-54h] BYREF

  v4 = (_DWORD *)(a1 + 208);
  v6 = (int *)(a1 + 244);
  v9 = 0LL;
  v10 = 0;
  v11 = 160 - sub_1803BD2E0(160 - a2, (unsigned int *)(a1 + 244), (int *)(a1 + 208), a3);
  if ( v11 != a2 )
  {
    v9 = 1LL;
    SendMessageW(*(HWND *)(a1 + 56), 0x405u, 1uLL, v11);
  }
  v12 = *(_QWORD *)(a1 + 16);
  v15 = -1;
  v14 = 1;
  (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v12 + 288LL))(v12, &v14, &v15);
  sub_180439FFC(*(_QWORD *)(a1 + 16), 6LL);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 280LL))(
    *(_QWORD *)(a1 + 16),
    (unsigned int)*v6,
    (unsigned int)*v4);
  if ( !(unsigned int)sub_1803BC34C(v14, *v6) || v15 != *v4 )
  {
    *(_DWORD *)(a1 + 204) = 1;
    v10 = 1;
  }
  if ( a4 )
    *a4 = v10;
  return v9;
}
