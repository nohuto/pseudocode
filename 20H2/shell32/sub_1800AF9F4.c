/*
 * XREFs of sub_1800AF9F4 @ 0x1800AF9F4
 * Callers:
 *     sub_1800AF270 @ 0x1800AF270 (sub_1800AF270.c)
 *     sub_1800AF83C @ 0x1800AF83C (sub_1800AF83C.c)
 *     sub_1800BAA60 @ 0x1800BAA60 (sub_1800BAA60.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AFB14 @ 0x1800AFB14 (sub_1800AFB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AF9F4(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  unsigned __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  void *v10; // rax
  int v12; // edx
  int v13; // r9d
  void *v14; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  void *v16; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v4 = sub_1800AFB14(&v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 101, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v4);
    return v5;
  }
  if ( !v15 )
    return 0LL;
  v16 = 0LL;
  sub_18004D410(&v14, 0LL, v15);
  sub_180058D2C(&v16, v14);
  v6 = v16;
  if ( !v16 )
  {
    v9 = -2147024882;
    v12 = 109;
LABEL_12:
    v13 = v9;
LABEL_13:
    sub_18006CA9C(
      (int)retaddr,
      v12,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v13);
    goto LABEL_7;
  }
  v7 = 2LL * (unsigned int)v15;
  if ( v7 > 0xFFFFFFFF )
  {
    v9 = -2147024362;
    v12 = 112;
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _BYTE *))(*(_QWORD *)a1 + 24LL))(
         a1,
         v16,
         (unsigned int)v7,
         v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = v8;
    v12 = 115;
    goto LABEL_13;
  }
  v10 = v6;
  v6 = 0LL;
  *a2 = v10;
  v9 = 0;
LABEL_7:
  if ( v6 )
    CoTaskMemFree(v6);
  return v9;
}
