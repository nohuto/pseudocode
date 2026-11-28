/*
 * XREFs of sub_18026A03C @ 0x18026A03C
 * Callers:
 *     sub_180102560 @ 0x180102560 (sub_180102560.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800F5ACC @ 0x1800F5ACC (sub_1800F5ACC.c)
 *     sub_180102CF4 @ 0x180102CF4 (sub_180102CF4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180269E34 @ 0x180269E34 (sub_180269E34.c)
 *     sub_180269F14 @ 0x180269F14 (sub_180269F14.c)
 *     sub_18026A54C @ 0x18026A54C (sub_18026A54C.c)
 *     sub_18026BA20 @ 0x18026BA20 (sub_18026BA20.c)
 *     sub_18026BC54 @ 0x18026BC54 (sub_18026BC54.c)
 *     sub_18026C4CC @ 0x18026C4CC (sub_18026C4CC.c)
 *     sub_18026CA4C @ 0x18026CA4C (sub_18026CA4C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18026A03C(__int64 a1)
{
  HWND v2; // rdi
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rdx
  HWND DlgItem; // rax
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall **v8)(); // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v10; // [rsp+70h] [rbp-90h]
  _DWORD v11[62]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v12[16]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR Buffer[64]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR String[264]; // [rsp+210h] [rbp+110h] BYREF

  v2 = *(HWND *)(a1 + 16);
  GetDlgItemTextW(v2, 12298, String, 260);
  PathUnquoteSpacesW(String);
  LoadStringW(hInstance, 0x2337u, Buffer, 64);
  v3 = *sub_1800F5ACC(pv, a1 + 96);
  sub_180269E34((__int64)&v8);
  v8 = off_1805B5328;
  sub_18026BA20(&v8, v3);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v4 = sub_18026C4CC(
         (_DWORD)v2,
         (unsigned int)String,
         260,
         *(_QWORD *)(a1 + 32),
         (__int64)L"exe",
         0LL,
         (__int64)Buffer,
         0);
  v5 = (unsigned int)v4;
  if ( v4 == -2147023673 )
    v5 = 1LL;
  sub_18026BC54(&v8, v5);
  if ( v4 >= 0 )
  {
    PathQuoteSpacesW(String);
    SetDlgItemTextW(v2, 12298, String);
    sub_180102CF4(v2, 12298);
    DlgItem = GetDlgItem(v2, 1);
    SendMessageW(v2, 0x28u, (WPARAM)DlgItem, 1LL);
  }
  v8 = off_1805B5328;
  sub_18026A54C(&v8);
  sub_18026CA4C(v12);
  sub_180269F14(v11);
  if ( v10 )
    sub_1800496AC((__int64)v9);
}
