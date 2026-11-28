/*
 * XREFs of sub_1802F6984 @ 0x1802F6984
 * Callers:
 *     sub_1802F41F4 @ 0x1802F41F4 (sub_1802F41F4.c)
 *     sub_1802F5100 @ 0x1802F5100 (sub_1802F5100.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_814 @ 0x1801BFE60 (SHELL32_814.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801F2404 @ 0x1801F2404 (sub_1801F2404.c)
 *     sub_1802F3CF0 @ 0x1802F3CF0 (sub_1802F3CF0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_22 @ 0x1802F419C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_22.c)
 *     sub_1802F5C20 @ 0x1802F5C20 (sub_1802F5C20.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall sub_1802F6984(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, void *, __int64 *); // rdi
  int v11; // eax
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, void *, __int64, __int64, int, void *, __int64 *); // rdi
  int v14; // eax
  int v15; // edx
  HRESULT v16; // eax
  int v17; // eax
  HRESULT v18; // eax
  int v19; // edx
  int v20; // eax
  HRESULT v21; // eax
  int v22; // edx
  int v23; // eax
  HRESULT v24; // eax
  int v25; // edx
  __int64 v26; // rcx
  __int16 v28; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v29; // [rsp+68h] [rbp-98h]
  LPVOID v30; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v31; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v32; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v34; // [rsp+98h] [rbp-68h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v38; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h] BYREF
  void *ppv; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  GUID fmtid; // [rsp+E8h] [rbp-18h] BYREF
  int v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FCh] [rbp-4h]
  _QWORD v47[40]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v48[264]; // [rsp+240h] [rbp+140h] BYREF
  _UNKNOWN *retaddr; // [rsp+488h] [rbp+388h]

  *a2 = 0LL;
  sub_1801E31A8((__int64)v47, (__int64)"Shell_Favorites_QueryLinksActivity");
  v47[0] = off_1805B9618;
  sub_1802F5C20((__int64)v47);
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL);
  sub_1800B14A0((__int64)&v41);
  v42 = -1LL;
  v43 = -1LL;
  v5 = v4(a1, 2147794944LL, &v41);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v7 = SHGetKnownFolderItem_0(&stru_1805F99A8, KF_FLAG_DEFAULT, 0LL, &stru_1805F4700, &ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C((int)retaddr, 547, (int)"shell\\shell32\\placesfldr.cpp", v7);
LABEL_58:
      sub_18001D3AC((__int64 *)&ppv);
      goto LABEL_59;
    }
    v34 = 0LL;
    sub_18001D3AC((__int64 *)&v34);
    v8 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &v34);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_18006CA9C((int)retaddr, 551, (int)"shell\\shell32\\placesfldr.cpp", v8);
LABEL_57:
      sub_18001D3AC((__int64 *)&v34);
      goto LABEL_58;
    }
    v33 = 0LL;
    v9 = v34;
    v10 = *(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v34 + 24LL);
    sub_18001D3AC(&v33);
    v11 = v10(v9, &unk_180627A20, &v33);
    v6 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C((int)retaddr, 553, (int)"shell\\shell32\\placesfldr.cpp", v11);
LABEL_56:
      sub_18001D3AC(&v33);
      goto LABEL_57;
    }
    v39 = 0LL;
    v12 = v34;
    v13 = *(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, void *, __int64 *))(*(_QWORD *)v34 + 64LL);
    sub_18001D3AC(&v39);
    v14 = v13(v12, ppv, 1LL, 1LL, 1, &unk_180627A40, &v39);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 555;
LABEL_13:
      sub_18006CA9C((int)retaddr, v15, (int)"shell\\shell32\\placesfldr.cpp", v14);
LABEL_55:
      sub_18001D3AC(&v39);
      goto LABEL_56;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 24LL))(v33, v39);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 556;
      goto LABEL_13;
    }
    v38 = 0LL;
    sub_18001D3AC((__int64 *)&v38);
    v16 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &v38);
    v6 = v16;
    if ( v16 < 0 )
    {
      sub_18006CA9C((int)retaddr, 560, (int)"shell\\shell32\\placesfldr.cpp", v16);
LABEL_54:
      sub_18001D3AC((__int64 *)&v38);
      goto LABEL_55;
    }
    if ( v41 )
      sub_180055790(v48, 260LL, v41);
    else
      v48[0] = 0;
    v37 = 0LL;
    sub_18001D3AC(&v37);
    v28 = 31;
    v29 = v48;
    v17 = SHELL32_814(
            (__int64)&xmmword_18064F880,
            1u,
            (__int64)&v28,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)v38,
            (__int64)&stru_1805FABD0,
            (__int64)&v37);
    v6 = v17;
    if ( v17 < 0 )
    {
      sub_18006CA9C((int)retaddr, 564, (int)"shell\\shell32\\placesfldr.cpp", v17);
LABEL_53:
      sub_18001D3AC(&v37);
      goto LABEL_54;
    }
    fmtid = rpkey.fmtid;
    v45 = 10;
    v46 = 1;
    v32 = 0LL;
    sub_18001D3AC((__int64 *)&v32);
    v18 = CoCreateInstance(&stru_18064FE08, 0LL, 1u, &stru_180632EF0, &v32);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 571;
LABEL_25:
      sub_18006CA9C((int)retaddr, v19, (int)"shell\\shell32\\placesfldr.cpp", v18);
LABEL_52:
      sub_18001D3AC((__int64 *)&v32);
      goto LABEL_53;
    }
    v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64))(*(_QWORD *)v32 + 24LL))(v32, 0LL, &fmtid, 1LL);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 572;
      goto LABEL_25;
    }
    v36 = 0LL;
    sub_18001D3AC(&v36);
    v20 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))v32)(v32, &stru_1805F6188, &v36);
    v6 = v20;
    if ( v20 < 0 )
    {
      sub_18006CA9C((int)retaddr, 574, (int)"shell\\shell32\\placesfldr.cpp", v20);
LABEL_51:
      sub_18001D3AC(&v36);
      goto LABEL_52;
    }
    v31 = 0LL;
    sub_18001D3AC((__int64 *)&v31);
    v21 = CoCreateInstance(&stru_18064FE18, 0LL, 1u, &stru_180632F00, &v31);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 576;
LABEL_32:
      sub_18006CA9C((int)retaddr, v22, (int)"shell\\shell32\\placesfldr.cpp", v21);
LABEL_50:
      sub_18001D3AC((__int64 *)&v31);
      goto LABEL_51;
    }
    v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, const int *, _QWORD, _QWORD))(*(_QWORD *)v31 + 24LL))(
            v31,
            0LL,
            0LL,
            v36,
            &xmmword_1805F61D8,
            0LL,
            0LL);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 577;
      goto LABEL_32;
    }
    v35 = 0LL;
    v23 = sub_1802F3CF0((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v31, &v35);
    v6 = v23;
    if ( v23 < 0 )
    {
      sub_18006CA9C((int)retaddr, 579, (int)"shell\\shell32\\placesfldr.cpp", v23);
      goto LABEL_48;
    }
    v30 = 0LL;
    sub_18001D3AC((__int64 *)&v30);
    v24 = CoCreateInstance(&stru_18064FFE8, 0LL, 1u, &stru_180632F10, &v30);
    v6 = v24;
    if ( v24 >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 32LL))(v30, v33);
      v6 = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 24LL))(v30, v37);
        v6 = v24;
        if ( v24 >= 0 )
        {
          v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 56LL))(v30, v35);
          v6 = v24;
          if ( v24 >= 0 )
          {
            v24 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v30 + 72LL))(
                    v30,
                    0LL,
                    0LL,
                    a2);
            v6 = v24;
            if ( v24 >= 0 )
            {
              sub_1801F2404((__int64)v47, 0);
              v6 = 0;
              goto LABEL_47;
            }
            v25 = 589;
          }
          else
          {
            v25 = 586;
          }
        }
        else
        {
          v25 = 585;
        }
      }
      else
      {
        v25 = 584;
      }
    }
    else
    {
      v25 = 583;
    }
    sub_18006CA9C((int)retaddr, v25, (int)"shell\\shell32\\placesfldr.cpp", v24);
LABEL_47:
    sub_18001D3AC((__int64 *)&v30);
LABEL_48:
    v26 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    goto LABEL_50;
  }
  sub_18006CA9C((int)retaddr, 543, (int)"shell\\shell32\\placesfldr.cpp", v5);
LABEL_59:
  sub_1800B14A0((__int64)&v41);
  std::stringbuf::~stringbuf(v47);
  return v6;
}
