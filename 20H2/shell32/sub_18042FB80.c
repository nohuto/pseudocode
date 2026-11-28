/*
 * XREFs of sub_18042FB80 @ 0x18042FB80
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_18042FCF4 @ 0x18042FCF4 (sub_18042FCF4.c)
 *     sub_180431DA8 @ 0x180431DA8 (sub_180431DA8.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800CD834 @ 0x1800CD834 (sub_1800CD834.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F75C @ 0x18042F75C (sub_18042F75C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18042FB80(__int64 a1, unsigned int a2, tagPOINT *a3)
{
  WPARAM v4; // r15
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v8; // eax
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  LONG v11; // edx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-28h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)(a1 + 1016);
  v7 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v6 + 208LL);
  v8 = sub_18042F75C(a1, a2);
  if ( v7(v6, 1LL, v8, v16) >= 0
    && (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 880) + 520LL))(*(_QWORD *)(a1 + 880), &hWnd) >= 0 )
  {
    SetFocus(hWnd);
    if ( a3 )
    {
      Point = *a3;
    }
    else
    {
      *(_OWORD *)lParam = 0LL;
      SendMessageW(hWnd, 0x1219u, v4, (LPARAM)lParam);
      ThreadUILanguage = GetThreadUILanguage();
      v10 = sub_1800CD834(ThreadUILanguage);
      v11 = lParam[0];
      if ( v10 )
        v11 = lParam[1];
      Point.x = v11;
      Point.y = HIDWORD(lParam[1]);
      ClientToScreen(hWnd, &Point);
    }
    v14 = 0LL;
    if ( (int)sub_180067158(a1, &v14) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, _BYTE *, tagPOINT *))(*(_QWORD *)v14 + 64LL))(v14, 1LL, v16, &Point);
    sub_1800E2310(&v14);
  }
}
