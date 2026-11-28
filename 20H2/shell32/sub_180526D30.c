/*
 * XREFs of sub_180526D30 @ 0x180526D30
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 *     sub_180527274 @ 0x180527274 (sub_180527274.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062BC4 @ 0x180062BC4 (sub_180062BC4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C8DD4 @ 0x1800C8DD4 (sub_1800C8DD4.c)
 *     sub_1800C9008 @ 0x1800C9008 (sub_1800C9008.c)
 *     sub_1800C9688 @ 0x1800C9688 (sub_1800C9688.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_45 @ 0x18052642C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_45.c)
 *     sub_180526458 @ 0x180526458 (sub_180526458.c)
 *     sub_180526728 @ 0x180526728 (sub_180526728.c)
 *     sub_1805267E0 @ 0x1805267E0 (sub_1805267E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180526D30(const WCHAR *a1, __int64 a2, char a3, char a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  char v12; // di
  LPVOID v13; // rbx
  int v14; // eax
  int v15; // edx
  LPVOID v16; // rbx
  int v17; // eax
  int v18; // edx
  int v19; // eax
  int v21; // ecx
  int v22; // edx
  LPVOID v23; // rbx
  int v24; // eax
  int v25; // edx
  int v26; // eax
  LPVOID v28; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v33[40]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+E8h]

  v32[1] = -2LL;
  if ( !sub_180022FE8(a1) || (a4 & 0x40) == 0 )
  {
    v26 = sub_180062BC4();
    v8 = v26;
    if ( v26 >= 0 )
      goto LABEL_54;
    if ( v26 != -2147024891 )
      sub_1801E13B8((int)retaddr, 269, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v26);
LABEL_53:
    if ( v8 < 0 )
      return (unsigned int)v8;
LABEL_54:
    sub_1800C9688((__int64)a1);
    return (unsigned int)v8;
  }
  sub_1800C9008((__int64)v33, (__int64)"ChangeDefaultBrowser");
  v33[0] = (volatile signed __int32 *)off_1805CF740;
  sub_1805267E0((__int64)v33);
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_180601FE0, 0LL, 3u, &stru_1805F7098, &ppv);
  if ( v8 < 0 )
  {
LABEL_49:
    sub_180526458((__int64)v33);
    sub_1800C8DD4((__int64)v33, v8);
    sub_18001D3AC((__int64 *)&ppv);
    std::stringbuf::~stringbuf(v33);
    goto LABEL_53;
  }
  v32[0] = 0LL;
  sub_18001D3AC(v32);
  v9 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_180600128, v32);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v31 = 0LL;
    pv = 0LL;
    v10 = v32[0];
    sub_180058D2C(&pv, 0LL);
    sub_180058D2C(&v31, 0LL);
    v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64, LPVOID *, LPVOID *))(*(_QWORD *)v10 + 128LL))(
            v10,
            a1,
            a2,
            &v31,
            &pv);
    v8 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C((int)retaddr, 223, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v11);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v31 )
        CoTaskMemFree(v31);
      goto LABEL_11;
    }
    v12 = 1;
    v28 = 0LL;
    if ( v31 && pv )
    {
      if ( (a3 & 1) != 0 )
      {
        v13 = ppv;
        sub_180058D2C(&v28, 0LL);
        v14 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, __int64, LPVOID *))(*(_QWORD *)v13 + 24LL))(
                v13,
                L"http",
                0LL,
                1LL,
                &v28);
        if ( v14 >= 0 )
          sub_180526728((__int64)v33, v15, (__int64)L"http", (__int64)v28, (__int64)v31);
        else
          sub_1801E13B8((int)retaddr, 232, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v14);
        v16 = ppv;
        sub_180058D2C(&v28, 0LL);
        v17 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64, LPVOID *))(*(_QWORD *)v16 + 24LL))(
                v16,
                L"https",
                0LL,
                1LL,
                &v28);
        if ( v17 >= 0 )
          sub_180526728((__int64)v33, v18, (__int64)L"https", (__int64)v28, (__int64)pv);
        else
          sub_1801E13B8((int)retaddr, 237, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v17);
      }
      v19 = sub_180062BC4();
      if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147024891 )
        sub_1801E13B8((int)retaddr, 244, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v19);
      v8 = sub_180062BC4();
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024891 )
        v12 = 0;
      v21 = (int)retaddr;
      if ( !v12 )
        goto LABEL_42;
      v22 = 247;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v23 = ppv;
        sub_180058D2C(&v28, 0LL);
        v24 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64, LPVOID *))(*(_QWORD *)v23 + 24LL))(
                v23,
                a1,
                0LL,
                1LL,
                &v28);
        if ( v24 >= 0 )
          sub_180526728((__int64)v33, v25, (__int64)a1, (__int64)v28, a2);
        else
          sub_1801E13B8((int)retaddr, 253, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v24);
      }
      v8 = sub_180062BC4();
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024891 )
        v12 = 0;
      v21 = (int)retaddr;
      if ( !v12 )
        goto LABEL_42;
      v22 = 259;
    }
    sub_1801E13B8(v21, v22, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v8);
LABEL_42:
    if ( v28 )
      CoTaskMemFree(v28);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v31 )
      CoTaskMemFree(v31);
    sub_18001D3AC(v32);
    goto LABEL_49;
  }
  sub_18006CA9C((int)retaddr, 219, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v9);
LABEL_11:
  sub_18001D3AC(v32);
  sub_18001D3AC((__int64 *)&ppv);
  std::stringbuf::~stringbuf(v33);
  return (unsigned int)v8;
}
