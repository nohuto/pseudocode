/*
 * XREFs of sub_18026E110 @ 0x18026E110
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18026CE84 @ 0x18026CE84 (sub_18026CE84.c)
 *     SHELL32_864 @ 0x18026E4B0 (SHELL32_864.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C440C @ 0x1800C440C (sub_1800C440C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_180219FEC @ 0x180219FEC (sub_180219FEC.c)
 *     sub_18026DD84 @ 0x18026DD84 (sub_18026DD84.c)
 */

__int64 __fastcall sub_18026E110(HICON a1, SHSTOCKICONID a2, int a3, _QWORD *a4)
{
  __int64 v8; // r9
  int v10; // ebx
  int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // r10
  const wchar_t *v18; // rdx
  int v19; // ecx
  int v20; // edx
  int v21; // esi
  int v22; // r14d
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64, _QWORD, int, int, const IID *, __int64 *); // rdi
  int v26; // eax
  int v27; // edx
  __int64 v28; // [rsp+50h] [rbp-59h] BYREF
  __int64 v29; // [rsp+58h] [rbp-51h]
  ICONINFO piconinfo; // [rsp+60h] [rbp-49h] BYREF
  __int64 v31; // [rsp+80h] [rbp-29h] BYREF
  HICON hIcon; // [rsp+88h] [rbp-21h] BYREF
  __int64 v33; // [rsp+90h] [rbp-19h] BYREF
  __int64 v34; // [rsp+98h] [rbp-11h] BYREF
  _OWORD pv[2]; // [rsp+A0h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(a1, &piconinfo) )
    return sub_1801BB418((int)retaddr, 3601, (int)"shell\\shell32\\iconcache.cpp", v8);
  if ( piconinfo.hbmColor )
  {
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) <= 0 )
    {
      v10 = -2147467259;
      v11 = 3611;
      goto LABEL_7;
    }
    v34 = 0LL;
    v28 = *(_QWORD *)((char *)pv + 4);
    sub_18001DEC0(&v34);
    v12 = sub_18026DD84((__int64)a1, v28, 0x20021u, &v34);
    v10 = v12;
    if ( v12 < 0 )
    {
      sub_18006CA9C((int)retaddr, 3617, (int)"shell\\shell32\\iconcache.cpp", v12);
LABEL_46:
      sub_18001DEC0(&v34);
      goto LABEL_47;
    }
    hIcon = 0LL;
    if ( a3 )
    {
      v13 = DWORD2(pv[0]);
      if ( SDWORD1(pv[0]) < SDWORD2(pv[0]) )
        v13 = DWORD1(pv[0]);
      v14 = v13 / 2;
      v15 = v14;
      LODWORD(v29) = v14;
    }
    else
    {
      v15 = SDWORD1(pv[0]) / 2;
      LODWORD(v29) = SDWORD1(pv[0]) / 2;
      v14 = SDWORD2(pv[0]) / 2;
    }
    LODWORD(v16) = 0;
    HIDWORD(v29) = v14;
    v17 = 0LL;
    v18 = L"M";
    do
    {
      if ( *(_DWORD *)v18 == a2 )
        v16 = HIDWORD(*(_QWORD *)v18);
      v18 += 4;
      ++v17;
    }
    while ( v17 != (L".settingcontent-ms" >= L"M" ? 4 : 0) );
    v19 = v16 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
      {
        v10 = -2147024809;
        v20 = 3672;
LABEL_33:
        sub_18006CA9C((int)retaddr, v20, (int)"shell\\shell32\\iconcache.cpp", v10);
        goto LABEL_44;
      }
      if ( a3 )
      {
        v21 = DWORD1(pv[0]) - v15;
        v22 = DWORD2(pv[0]) - v14;
        goto LABEL_29;
      }
      v22 = v14;
    }
    else
    {
      if ( a3 )
      {
        v21 = DWORD1(pv[0]) - v15;
        v22 = 0;
        goto LABEL_29;
      }
      v22 = 0;
    }
    v21 = v15;
LABEL_29:
    sub_1800C440C(&hIcon, 0LL);
    hIcon = 0LL;
    v28 = 0LL;
    v10 = sub_180219FEC(a2, v29, (int *)&v31, &v28);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)v28 + 80LL))(
              v28,
              (unsigned int)v31,
              0x10000LL,
              &hIcon);
    sub_180005630(&v28);
    if ( v10 < 0 )
    {
      v20 = 3677;
      goto LABEL_33;
    }
    v31 = 0LL;
    sub_18001DEC0(&v31);
    v23 = sub_18026DD84((__int64)hIcon, v29, 0x20021u, &v31);
    v10 = v23;
    if ( v23 < 0 )
    {
      sub_18006CA9C((int)retaddr, 3679, (int)"shell\\shell32\\iconcache.cpp", v23);
LABEL_43:
      sub_18001DEC0(&v31);
LABEL_44:
      if ( hIcon )
        DestroyIcon(hIcon);
      goto LABEL_46;
    }
    v33 = 0LL;
    v24 = v34;
    v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int, const IID *, __int64 *))(*(_QWORD *)v34 + 104LL);
    sub_18001DEC0(&v33);
    v26 = v25(v24, 0LL, v31, 0LL, v21, v22, &stru_1805F3BD0, &v33);
    v10 = v26;
    if ( v26 >= 0 )
    {
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v33 + 80LL))(
              v33,
              0LL,
              0x10000LL,
              a4);
      v10 = v26;
      if ( v26 >= 0 )
      {
        v10 = 0;
        goto LABEL_42;
      }
      v27 = 3686;
    }
    else
    {
      v27 = 3683;
    }
    sub_18006CA9C((int)retaddr, v27, (int)"shell\\shell32\\iconcache.cpp", v26);
LABEL_42:
    sub_18001DEC0(&v33);
    goto LABEL_43;
  }
  v10 = -2147418113;
  v11 = 3608;
LABEL_7:
  sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\iconcache.cpp", v10);
LABEL_47:
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return (unsigned int)v10;
}
