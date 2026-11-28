/*
 * XREFs of sub_18008C900 @ 0x18008C900
 * Callers:
 *     sub_1801E6000 @ 0x1801E6000 (sub_1801E6000.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_18006B820 @ 0x18006B820 (sub_18006B820.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180071AF8 @ 0x180071AF8 (sub_180071AF8.c)
 *     sub_1800757A0 @ 0x1800757A0 (sub_1800757A0.c)
 *     sub_180075864 @ 0x180075864 (sub_180075864.c)
 *     sub_180078580 @ 0x180078580 (sub_180078580.c)
 *     sub_180078D88 @ 0x180078D88 (sub_180078D88.c)
 *     sub_18008AC34 @ 0x18008AC34 (sub_18008AC34.c)
 *     sub_18008ACC4 @ 0x18008ACC4 (sub_18008ACC4.c)
 *     sub_18008ADC8 @ 0x18008ADC8 (sub_18008ADC8.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_18008B4EC @ 0x18008B4EC (sub_18008B4EC.c)
 *     sub_18008B768 @ 0x18008B768 (sub_18008B768.c)
 *     sub_18008B860 @ 0x18008B860 (sub_18008B860.c)
 *     sub_18008D094 @ 0x18008D094 (sub_18008D094.c)
 *     sub_1800C3874 @ 0x1800C3874 (sub_1800C3874.c)
 *     sub_1800D5900 @ 0x1800D5900 (sub_1800D5900.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F4234 @ 0x1801F4234 (sub_1801F4234.c)
 *     sub_18021D4E0 @ 0x18021D4E0 (sub_18021D4E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18008C900(
        char *a1,
        __int64 a2,
        IUnknown *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        _QWORD *a8,
        int *a9,
        _QWORD *a10)
{
  char v10; // r12
  __int64 v14; // rcx
  HWND *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ecx
  HINSTANCE v19; // rdi
  HWND v20; // r15
  int v21; // r12d
  int v22; // esi
  int v23; // r14d
  int v24; // ebx
  LONG WindowLongW; // eax
  __int64 v26; // rcx
  int (__fastcall ***v27)(_QWORD, void *, __int64 *); // rcx
  __int64 v28; // rcx
  int v29; // ebx
  int v30; // eax
  char v31; // al
  char v32; // di
  char v33; // r8
  char v34; // dl
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned __int64 v38; // rbx
  __int64 v40; // rax
  unsigned int v41; // eax
  void (__fastcall *v42)(__int64, _QWORD, __int64); // r9
  __int64 v43; // r10
  int v44; // [rsp+60h] [rbp-59h]
  __int64 v46[2]; // [rsp+78h] [rbp-41h] BYREF
  __int64 v47; // [rsp+88h] [rbp-31h] BYREF
  int *v48; // [rsp+90h] [rbp-29h] BYREF
  int v49; // [rsp+98h] [rbp-21h] BYREF
  void *v50; // [rsp+A0h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp-11h] BYREF

  v10 = a4;
  LODWORD(v50) = a4;
  v48 = a9;
  *a10 = 0LL;
  *((_DWORD *)a1 + 345) = GetCurrentThreadId();
  if ( *((_QWORD *)a1 + 79) || !a2 )
    return 2147549183LL;
  IUnknown_SetSite(*((IUnknown **)a1 + 105), (IUnknown *)a1);
  IUnknown_SetSite(*((IUnknown **)a1 + 163), (IUnknown *)a1);
  v49 = 0;
  v14 = *((_QWORD *)a1 + 105);
  if ( v14
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v14 + 24LL))(v14, 100LL, 0LL, &v49) >= 0
    && v49 )
  {
    return 2147942405LL;
  }
  *((_QWORD *)a1 + 69) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v15 = (HWND *)(a1 + 624);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a1 + 69) + 24LL))(*((_QWORD *)a1 + 69), a1 + 624);
  v16 = *((_QWORD *)a1 + 105);
  if ( v16 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HWND))(*(_QWORD *)v16 + 24LL))(v16, 46LL, 0LL, *v15);
  v44 = 0;
  sub_180078580(v46, *((IUnknown **)a1 + 69));
  sub_180071A98((__int64 *)a1 + 161);
  IUnknown_QueryService(*((IUnknown **)a1 + 69), &stru_1805F51F0, &stru_1805F54F0, (void **)a1 + 161);
  sub_18005FA84((IUnknown *)a1, (__int64)L"CreateViewWindow", 0, 0);
  sub_18008AC34(*((IUnknown **)a1 + 69), (_DWORD *)a1 + 281);
  (***((void (__fastcall ****)(_QWORD, void *, char *))a1 + 67))(*((_QWORD *)a1 + 67), &unk_1805F77A0, a1 + 592);
  (***((void (__fastcall ****)(_QWORD, void *, char *))a1 + 67))(*((_QWORD *)a1 + 67), &unk_1805F77C0, a1 + 600);
  (**(void (__fastcall ***)(__int64, const IID *, char *))a2)(a2, &stru_1805F77D0, a1 + 560);
  ppvOut = 0LL;
  *((_DWORD *)a1 + 355) = IUnknown_QueryService(*((IUnknown **)a1 + 18), &stru_1805F77E0, &iid, &ppvOut) == 0;
  *((_DWORD *)a1 + 342) |= a5;
  sub_18008D094(a1, 0LL, 0LL);
  v17 = *((_QWORD *)a1 + 105);
  if ( v17 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, IUnknown *))(*(_QWORD *)v17 + 24LL))(v17, 99LL, 0LL, a3);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 163) + 72LL))(*((_QWORD *)a1 + 163), a5, a6);
  *((_DWORD *)a1 + 200) &= ~0x10000000u;
  *((_DWORD *)a1 + 200) |= ((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0 ? 0x10000000 : 0;
  if ( (v10 & 2) != 0 )
  {
    if ( !a8 )
      goto LABEL_11;
    v40 = *a8 - 0x4CAA4B226C6720F7LL;
    if ( *a8 == 0x4CAA4B226C6720F7LL )
      v40 = a8[1] + 0x65A50749D4AF297ELL;
    if ( v40 )
    {
      if ( (int)sub_18021D4E0(a8, &v47) >= 0 )
      {
        v18 = v47;
        goto LABEL_61;
      }
    }
    else
    {
LABEL_11:
      v18 = a7;
      if ( (unsigned int)(a7 - 1) <= 7 )
      {
LABEL_61:
        v41 = sub_18006B820(v18);
        v42(v43, v41, 0xFFFFFFFFLL);
      }
    }
  }
  sub_18008ACC4((__int64)a1, a3);
  sub_180071AF8(0LL, *((__int64 (__fastcall ****)(_QWORD, const IID *, void **))a1 + 67), (__int64)(a1 + 936));
  *((_DWORD *)a1 + 340) = *((_QWORD *)a1 + 68) != 0LL;
  sub_18008ADC8();
  v19 = hInstance;
  v20 = *v15;
  v21 = a9[1];
  v22 = a9[3] - v21;
  v23 = *a9;
  v24 = v48[2] - *a9;
  WindowLongW = GetWindowLongW(v20, -20);
  if ( sub_18008B230(
         WindowLongW & 0x400000,
         L"SHELLDLL_DefView",
         0LL,
         0x46010000u,
         v23,
         v21,
         v24,
         v22,
         v20,
         0LL,
         v19,
         a1) )
  {
    *a10 = *((_QWORD *)a1 + 79);
    v26 = *((_QWORD *)a1 + 105);
    if ( v26 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 24LL))(
        v26,
        15LL,
        *((_QWORD *)a1 + 79),
        0LL);
    v27 = (int (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)a1 + 69);
    if ( v27 && (**v27)(v27, &unk_1805F7818, &v47) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v47 + 24LL))(v47, *((_QWORD *)a1 + 79));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v28 = *((_QWORD *)a1 + 105);
    v29 = -2147467263;
    if ( v28 )
      v30 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v28 + 24LL))(
              v28,
              94LL,
              0LL,
              a1 + 416);
    else
      v30 = -2147467263;
    *((_DWORD *)a1 + 109) = v30 >= 0;
    sub_18008D094(a1, 0LL, 1LL);
    *((_DWORD *)a1 + 258) = 1;
    *((_DWORD *)a1 + 200) |= 0x4000u;
    if ( (***((int (__fastcall ****)(_QWORD, const IID *, int **))a1 + 69))(*((_QWORD *)a1 + 69), &stru_1805F7828, &v48) >= 0 )
    {
      (*(void (__fastcall **)(int *, char *))(*(_QWORD *)v48 + 88LL))(v48, a1);
      (*(void (__fastcall **)(int *))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( (int)sub_18008B4EC((IUnknown *)a1) < 0 && !*((_DWORD *)a1 + 355) )
      sub_18008B768((__int64)a1, a3);
    if ( !(unsigned int)sub_1800757A0() )
    {
      v31 = ~(unsigned __int8)((unsigned int)sub_180075864((__int64)a1) >> 5) & 0x40 | 0x10;
      v32 = (char)v50;
      v33 = v31 | 8;
      if ( ((unsigned __int8)v50 & 1) != 0 )
        v33 = v31;
      v34 = v33 | 1;
      if ( ((unsigned __int8)v50 & 8) != 0 )
        v34 = v33;
      v44 = sub_18008B860((__int64)a1, v34);
      if ( v44 < 0 )
      {
        sub_1800D5900(a1, 1LL);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, const IID *, char *))(**((_QWORD **)a1 + 67) + 64LL))(
          *((_QWORD *)a1 + 67),
          *((_QWORD *)a1 + 78),
          &stru_1805F6698,
          a1 + 712);
        if ( (*((_DWORD *)a1 + 200) & 0x10000000) == 0 )
        {
          v50 = 0LL;
          if ( IUnknown_QueryService(*((IUnknown **)a1 + 18), &stru_180601840, &iid, &v50) < 0 )
          {
            if ( *((_QWORD *)a1 + 80) )
              v35 = RegisterDragDrop(
                      *((HWND *)a1 + 80),
                      (LPDROPTARGET)((unsigned __int64)(a1 + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64))) >= 0;
            else
              v35 = 0;
            *((_DWORD *)a1 + 200) &= ~0x200u;
            *((_DWORD *)a1 + 200) |= v35 << 9;
          }
          sub_1800E2310(&v50);
        }
        PostMessageW(*((HWND *)a1 + 79), 0x4A5u, 0LL, 0LL);
        v36 = *((_QWORD *)a1 + 105);
        if ( v36 )
          v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v36 + 24LL))(v36, 20LL, 0LL);
        if ( v29 >= 0 )
          sub_1801F4234(a1);
        v37 = *((_QWORD *)a1 + 18);
        if ( v37 || (v37 = *((_QWORD *)a1 + 69)) != 0 )
        {
          *((_QWORD *)a1 + 169) = v37;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
          v38 = (unsigned __int64)(a1 + 200);
          if ( !*((_DWORD *)a1 + 229) )
            SHCORE_140(*((_QWORD *)a1 + 169), &guidService, v38 & -(__int64)(a1 != 0LL));
          if ( !*((_DWORD *)a1 + 230) )
            SHCORE_140(*((_QWORD *)a1 + 169), &CLSID_INewMenuClient, v38 & -(__int64)(a1 != 0LL));
          if ( !*((_DWORD *)a1 + 231) )
            SHCORE_140(*((_QWORD *)a1 + 169), &stru_1805F5180, v38 & -(__int64)(a1 != 0LL));
        }
        if ( (*((_DWORD *)a1 + 200) & 0x10000000) == 0 && (v32 & 0x10) == 0 )
          sub_1800C3874(v37, a1 + 1336);
      }
    }
  }
  else
  {
    v44 = -2147467259;
  }
  sub_1800E2310(&ppvOut);
  sub_180078D88((__int64)v46);
  sub_18005FA84((IUnknown *)a1, (__int64)L"CreateViewWindow", 0, 1u);
  return (unsigned int)v44;
}
