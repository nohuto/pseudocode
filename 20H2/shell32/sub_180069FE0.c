/*
 * XREFs of sub_180069FE0 @ 0x180069FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180063C34 @ 0x180063C34 (sub_180063C34.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_18006A910 @ 0x18006A910 (sub_18006A910.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_1800B3740 @ 0x1800B3740 (sub_1800B3740.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1802B61A0 @ 0x1802B61A0 (sub_1802B61A0.c)
 *     sub_18042B1D0 @ 0x18042B1D0 (sub_18042B1D0.c)
 *     sub_18042D6B4 @ 0x18042D6B4 (sub_18042D6B4.c)
 *     sub_180430D2C @ 0x180430D2C (sub_180430D2C.c)
 *     sub_1804311F4 @ 0x1804311F4 (sub_1804311F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180069FE0(
        HWND a1,
        unsigned int a2,
        WPARAM a3,
        _DWORD *a4,
        __int64 a5,
        volatile signed __int32 *a6)
{
  LPARAM v6; // rbx
  int v8; // r14d
  __int64 v9; // rdi
  int v10; // r15d
  HWND Focus; // rax
  HWND v12; // rsi
  LPVOID *ppv; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // rax
  IUnknown **v16; // rbx
  int v17; // eax
  HWND Ancestor; // rax
  unsigned int v19; // esi
  char *v20; // r15
  signed int v21; // edi
  _DWORD *v22; // rcx
  int v23; // edx
  signed int v24; // r8d
  __int64 v25; // rdx
  _QWORD *v26; // rbx
  UINT v27; // eax
  unsigned int v28; // ebx
  HWND v29; // rsi
  HWND v30; // rbx
  char *v31; // rbx
  void *v32; // rcx
  HWND v34; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h]
  _QWORD v38[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v39; // [rsp+78h] [rbp-88h]
  __int128 v40; // [rsp+80h] [rbp-80h] BYREF
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  void *ppvOut; // [rsp+98h] [rbp-68h] BYREF
  HWND pv; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v44; // [rsp+A8h] [rbp-58h]
  WPARAM v45; // [rsp+B0h] [rbp-50h]
  LPARAM v46; // [rsp+B8h] [rbp-48h]
  __int128 v47; // [rsp+C0h] [rbp-40h]
  unsigned int v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h] BYREF
  VARIANT pvar; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR Buffer[264]; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+368h] [rbp+268h]

  v6 = (LPARAM)a4;
  v34 = a1;
  v48 = a2;
  v8 = 0;
  v9 = 0LL;
  lpMem = (LPVOID)a6;
  if ( !a6 )
    return v9;
  v10 = 1;
  _InterlockedIncrement(a6 + 36);
  if ( v48 - 72 <= 0xB9 || v48 - 16 <= 0x2C )
    goto LABEL_66;
  if ( v48 <= 0x204 )
  {
    switch ( v48 )
    {
      case 0x204u:
        Ancestor = GetAncestor(a1, 1u);
        SendMessageW(Ancestor, 0x204u, a3, v6);
        v12 = v34;
        goto LABEL_67;
      case 0xFu:
        v10 = 0;
        if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
        {
          sub_18008B168(&qword_1806D5A30, 413LL);
          a1 = v34;
        }
        if ( qword_1806D5A30 )
          v9 = qword_1806D5A30(a1, 15LL, a3, v6);
        v16 = (IUnknown **)lpMem;
        v17 = *((_DWORD *)lpMem + 214);
        if ( (v17 & 0x1000) != 0 )
        {
          *((_DWORD *)lpMem + 214) = v17 & 0xFFFFEFFF;
          sub_18005FA84(v16[1], (__int64)L"ViewPaintDone", 1u, 1u);
          v49 = 0LL;
          if ( (int)sub_180067158((__int64)v16, &v49) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 136LL))(v49);
          sub_1800E2310(&v49);
        }
        goto LABEL_36;
      case 0x3Du:
        ppv = (LPVOID *)((char *)lpMem + 1096);
        if ( !*((_QWORD *)lpMem + 137) && (*((_BYTE *)lpMem + 1000) & 0x20) == 0 )
        {
          if ( LoadStringW(hInstance, 0x195Fu, Buffer, 260) >= 0
            && CoCreateInstance(&stru_1806041D8, 0LL, 0x15u, &stru_180606360, ppv) >= 0 )
          {
            v14 = *ppv;
            v15 = *(_QWORD *)*ppv;
            v40 = xmmword_18060E2D8;
            if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD, __int128 *, WCHAR *))(v15 + 56))(
                   v14,
                   *((_QWORD *)lpMem + 105),
                   4294967292LL,
                   0LL,
                   &v40,
                   Buffer) < 0 )
            {
              sub_1800DE7B0(ppv);
              v12 = v34;
              goto LABEL_67;
            }
          }
          goto LABEL_36;
        }
        break;
      case 0x47u:
        if ( (unsigned __int8)sub_18006AB78(lpMem) )
        {
          sub_1800B3740((char *)lpMem + 136, 0LL);
          v12 = v34;
          goto LABEL_67;
        }
        goto LABEL_36;
      case 0x102u:
        if ( a3 == 9 && GetKeyState(17) >= 0 )
        {
          Focus = GetFocus();
          sub_180430D2C(lpMem, Focus);
          v12 = v34;
          goto LABEL_67;
        }
        if ( (unsigned int)SHCORE_123(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"TypeAhead",
                             0LL)
          && IUnknown_QueryService(*((IUnknown **)lpMem + 1), &stru_1805FEE60, &stru_1805FEE70, &ppvOut) >= 0 )
        {
          v12 = v34;
          pv = v34;
          v44 = v48;
          v45 = a3;
          v46 = v6;
          v47 = 0LL;
          memset(&pvar, 0, sizeof(pvar));
          if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
          {
            if ( (int)IUnknown_Exec(ppvOut, &qword_1805FEE10, 12LL) >= 0 )
              v10 = 0;
            VariantClear(&pvar);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          goto LABEL_67;
        }
LABEL_36:
        v12 = v34;
        goto LABEL_67;
    }
LABEL_66:
    v12 = a1;
    goto LABEL_67;
  }
  if ( v48 == 738 )
  {
    sub_1800B3740((char *)lpMem + 136, 1LL);
    v12 = v34;
    goto LABEL_67;
  }
  if ( v48 != 4140 && v48 != 4171 )
    goto LABEL_66;
  v19 = v48;
  v20 = (char *)lpMem;
  if ( v48 == 4140 )
  {
    v21 = a3;
    goto LABEL_45;
  }
  if ( (*a4 & 0x1020B) != 0 )
  {
    v21 = a4[1];
LABEL_45:
    if ( v21 != -1 )
    {
      v22 = (_DWORD *)*((_QWORD *)lpMem + 20);
      v23 = v22 ? *v22 : 0;
      v24 = *((_DWORD *)lpMem + 42);
      if ( !v22 || !*v22 || v24 > v21 || v21 > v23 + v24 - 1 )
      {
        v6 = (LPARAM)a4;
        if ( (int)sub_180067704((__int64)lpMem, v21, (_QWORD *)lpMem + 133) >= 0 )
          *((_DWORD *)lpMem + 270) = v21;
      }
    }
  }
  if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    sub_18008B168(&qword_1806D5A30, 413LL);
  if ( qword_1806D5A30 )
  {
    v25 = v19;
    v12 = v34;
    v9 = qword_1806D5A30(v34, v25, a3, v6);
  }
  else
  {
    v9 = 0LL;
    v12 = v34;
  }
  v26 = v20 + 1064;
  if ( v20 != (char *)-1064LL )
  {
    *((_DWORD *)v20 + 270) = -1;
    if ( *v26 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v26 + 104LL))(*v26, *((unsigned int *)v20 + 268));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v26 + 16LL))(*v26);
    }
    *(_OWORD *)v26 = 0LL;
  }
  v10 = 0;
LABEL_67:
  v27 = dword_1806D68E8;
  if ( !dword_1806D68E8 )
  {
    v27 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1806D68E8 = v27;
  }
  if ( v48 == v27 && IsAppThemed() && (*((_BYTE *)lpMem + 1000) & 0x20) == 0 )
    goto LABEL_77;
  if ( v10 )
  {
    v28 = v48;
    if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      sub_18008B168(&qword_1806D5A30, 413LL);
    if ( qword_1806D5A30 )
    {
      v9 = qword_1806D5A30(v12, v28, a3, a4);
      goto LABEL_78;
    }
LABEL_77:
    v9 = 0LL;
  }
LABEL_78:
  if ( v48 == 135 && GetKeyState(17) >= 0 )
  {
    v29 = (HWND)SendMessageW(*((HWND *)lpMem + 105), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)sub_1804311F4(v29) )
    {
      v30 = GetFocus();
      LOBYTE(v8) = GetKeyState(16) >= 0;
      if ( v30 != v29 || v8 )
      {
        if ( v30 == *((HWND *)lpMem + 105) && v8 )
          v9 |= 2uLL;
      }
      else
      {
        v9 |= 2uLL;
      }
    }
    goto LABEL_97;
  }
  if ( v48 == 71 )
  {
    v31 = (char *)lpMem;
    if ( (unsigned __int8)sub_18006AB78(lpMem) )
      sub_18006A910(v31 + 136, 0LL);
    goto LABEL_92;
  }
  if ( v48 == 738 )
  {
    sub_18042D6B4(lpMem);
LABEL_92:
    if ( (unsigned __int8)sub_18006AB78(lpMem) )
    {
      v38[0] = retaddr;
      v38[1] = "shell\\shell32\\listviewhost.cpp";
      v38[2] = "ViewSubclassProc setredraw check";
      v39 = 1422;
      sub_180063C34(dword_1806DBC30, 1u, 0, 1LL);
      sub_180063BEC(&v36);
      if ( *((int *)lpMem + 259) > 0 )
      {
        sub_1802B61A0(
          retaddr,
          1428LL,
          "shell\\shell32\\listviewhost.cpp",
          2147549183LL,
          "Message %d left Redraw On",
          v48);
        sub_1801DF924(2147549183LL, &v36, 3261926LL, v38);
      }
      if ( v36 )
        *(_DWORD *)(v36 + 16) = v37;
    }
  }
LABEL_97:
  v32 = lpMem;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 36, 0xFFFFFFFF) == 1 && v32 )
    sub_18042B1D0(v32);
  return v9;
}
