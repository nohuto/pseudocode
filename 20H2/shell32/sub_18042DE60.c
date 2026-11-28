/*
 * XREFs of sub_18042DE60 @ 0x18042DE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180084198 @ 0x180084198 (sub_180084198.c)
 *     sub_1800843B8 @ 0x1800843B8 (sub_1800843B8.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_36 @ 0x18042B00C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_36.c)
 *     sub_18042ED1C @ 0x18042ED1C (sub_18042ED1C.c)
 *     sub_18058394C @ 0x18058394C (sub_18058394C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18042DE60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // edx
  int v11; // eax
  int v12; // r9d
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h]
  _QWORD v16[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v17; // [rsp+58h] [rbp-A8h]
  _QWORD v18[7]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[16]; // [rsp+98h] [rbp-68h] BYREF
  int v20; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v21[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v22[40]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+238h] [rbp+138h]

  sub_180084198((__int64)v22, (__int64)"DesktopIconMoves");
  v22[0] = off_1805C7780;
  sub_18042ED1C(v22);
  sub_180069370((__int64)v19, a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 136) >> 64), 1);
  v21[0] = 0LL;
  sub_18001DEC0(v21);
  v8 = sub_1800BBFD0(a1 - 64, 1, 0, (__int64)&stru_1805F5510, v21);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 755;
LABEL_13:
    v12 = v8;
    goto LABEL_14;
  }
  v20 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21[0] + 24LL))(v21[0], &v20);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 757;
    goto LABEL_13;
  }
  v18[0] = a1 - 136;
  v18[1] = a4;
  v18[2] = a3;
  v18[3] = v21;
  v18[4] = &v20;
  v18[5] = a2;
  v18[6] = v22;
  v16[0] = retaddr;
  v16[1] = "shell\\shell32\\listviewhost.cpp";
  v16[2] = "PositionSelectedItems DPIAware";
  v17 = 759;
  sub_180063BEC(&v14);
  v11 = sub_180128D38(v18);
  v9 = v11;
  if ( v11 < 0 )
    sub_1801DF924(v11, (__int64)&v14, 0x7E506Bu, (__int64)v16);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  if ( v9 >= 0 )
  {
    v8 = sub_18058394C(a1 + 80, v22);
    v9 = v8;
    if ( v8 >= 0 )
    {
      sub_1800843B8((__int64)v22);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 833;
    goto LABEL_13;
  }
  v12 = v9;
  v10 = 830;
LABEL_14:
  sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\listviewhost.cpp", v12);
LABEL_16:
  sub_18001DEC0(v21);
  sub_180069338((__int64)v19);
  std::stringbuf::~stringbuf(v22);
  return (unsigned int)v9;
}
