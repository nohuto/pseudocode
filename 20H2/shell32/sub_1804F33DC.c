/*
 * XREFs of sub_1804F33DC @ 0x1804F33DC
 * Callers:
 *     sub_1804F2EDC @ 0x1804F2EDC (sub_1804F2EDC.c)
 * Callees:
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     sub_180013F50 @ 0x180013F50 (sub_180013F50.c)
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_180087BC0 @ 0x180087BC0 (sub_180087BC0.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1804F33DC(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v4; // ebx
  void *v5; // rdi
  unsigned int SystemMetrics; // ebx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  void *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-C8h] BYREF
  HICON v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v15[20]; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+F0h] [rbp-10h] BYREF
  void *v17; // [rsp+F8h] [rbp-8h]
  __int64 v18; // [rsp+100h] [rbp+0h] BYREF
  ULONG_PTR ulCookie; // [rsp+108h] [rbp+8h] BYREF
  int v20; // [rsp+110h] [rbp+10h] BYREF
  __int64 v21; // [rsp+114h] [rbp+14h]

  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 176LL))(a3, &stru_1805F4710, &v18);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v4 = sub_180007330(v18, (__int64)&unk_180602900, (PWSTR *)&pv);
    if ( v4 >= 0 )
    {
      v17 = 0LL;
      v5 = (void *)sub_18002B5B4((__int64)hInstance, 50098LL, a2, pv);
      v17 = 0LL;
      sub_1800C2228(0LL);
      v17 = v5;
      if ( v5 )
      {
        v20 = 1;
        v21 = 50103LL;
        LODWORD(v15[0]) = 160;
        memset((char *)v15 + 4, 0, 0x9CuLL);
        v15[8] = &v20;
        HIDWORD(v15[7]) = 1;
        HIDWORD(v15[2]) = 14;
        LODWORD(v15[3]) = 8;
        *(_QWORD *)((char *)&v15[1] + 4) = hInstance;
        *(_QWORD *)((char *)&v15[3] + 4) = 50096LL;
        *(_QWORD *)((char *)&v15[5] + 4) = 50097LL;
        *(_QWORD *)((char *)&v15[6] + 4) = v5;
        hIcon = 0LL;
        v14[0] = 0LL;
        if ( (unsigned int)sub_180013F50() )
        {
          SystemMetrics = GetSystemMetrics(12);
          v7 = GetSystemMetrics(11);
          sub_180087BC0((__int64)hLibModule, 1025LL, v7, SystemMetrics, (__int64)&hIcon);
          v8 = GetSystemMetrics(50);
          v9 = GetSystemMetrics(49);
          sub_180087BC0((__int64)hLibModule, 104LL, v9, v8, (__int64)v14);
          *(_QWORD *)((char *)&v15[4] + 4) = hIcon;
          *(HICON *)((char *)&v15[15] + 4) = v14[0];
        }
        *(_QWORD *)((char *)&v15[16] + 4) = 50099LL;
        HIDWORD(v15[19]) = 180;
        ulCookie = 0LL;
        sub_18008B370(&ulCookie);
        v16 = 0;
        v4 = sub_18055B45C(v15, &v16, 0LL, 0LL);
        if ( v4 >= 0 )
          v4 = v16 != 1 ? 0x800704C7 : 0;
        if ( ulCookie )
          DeactivateActCtx(0, ulCookie);
        if ( hIcon )
          DestroyIcon(hIcon);
        if ( v14[0] )
          DestroyIcon(v14[0]);
      }
      else
      {
        v4 = -2147024882;
      }
      v17 = 0LL;
      sub_1800C2228(v5);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  sub_1800E2310(&v18);
  return (unsigned int)v4;
}
