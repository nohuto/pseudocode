/*
 * XREFs of sub_180108508 @ 0x180108508
 * Callers:
 *     sub_1800C54E0 @ 0x1800C54E0 (sub_1800C54E0.c)
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18005C6C0 @ 0x18005C6C0 (sub_18005C6C0.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_180089D84 @ 0x180089D84 (sub_180089D84.c)
 *     sub_18009D844 @ 0x18009D844 (sub_18009D844.c)
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     sub_18010F000 @ 0x18010F000 (sub_18010F000.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E90C4 @ 0x1801E90C4 (sub_1801E90C4.c)
 *     sub_1801EB6D8 @ 0x1801EB6D8 (sub_1801EB6D8.c)
 *     sub_1801F072C @ 0x1801F072C (sub_1801F072C.c)
 *     sub_1802009CC @ 0x1802009CC (sub_1802009CC.c)
 *     sub_180510168 @ 0x180510168 (sub_180510168.c)
 *     sub_1805102C4 @ 0x1805102C4 (sub_1805102C4.c)
 *     sub_18051036C @ 0x18051036C (sub_18051036C.c)
 *     sub_180511DA4 @ 0x180511DA4 (sub_180511DA4.c)
 *     sub_180522474 @ 0x180522474 (sub_180522474.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180108508(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v8; // edi
  LPCWCH *v9; // rsi
  const WCHAR *v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  LPVOID v15; // rdi
  IUnknown *v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rcx
  IUnknown *v19; // rdx
  __int64 v20; // rcx
  int (__fastcall ***v21)(_QWORD, const IID *, LPVOID *); // rax
  int (__fastcall ***v22)(_QWORD, const IID *, LPVOID *); // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  void *v25; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v26; // [rsp+48h] [rbp-28h] BYREF
  int (__fastcall ***v27)(_QWORD, const IID *, LPVOID *); // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h] BYREF

  v8 = 0;
  punk = 0LL;
  v9 = (LPCWCH *)(a1 + 1072);
  if ( !*(_QWORD *)(a1 + 1072)
    && !*(_DWORD *)(a1 + 1096)
    && *(_QWORD *)(a1 + 544)
    && (int)sub_1800C82DC(*(IUnknown **)(a1 + 728), (__int64)a2, 0LL, &punk) >= 0 )
  {
    *(_DWORD *)(a1 + 1096) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, LPCWCH *))punk->lpVtbl[2].Release)(punk, 0LL, v9);
  }
  if ( !*a3 )
  {
    if ( *a2 && (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 0x40000000) != 0 )
      goto LABEL_9;
    if ( !*a3 )
    {
LABEL_7:
      if ( (*a2 || *v9 && **v9) && (!*v9 || CompareStringOrdinal(a2, -1, *v9, -1, 0) != 2 || *v9 && !*a2) )
        goto LABEL_24;
      goto LABEL_9;
    }
  }
  v11 = *v9;
  if ( !*v9 || !*v11 || CompareStringOrdinal(a3, -1, v11, -1, 0) != 2 )
    goto LABEL_7;
LABEL_9:
  if ( a4 != 1 )
    goto LABEL_10;
LABEL_24:
  v12 = (unsigned int)sub_180510168(*(_QWORD *)(a1 + 144), &v27);
  v26 = 0LL;
  if ( !*a2 )
  {
    v21 = v27;
    if ( *(_QWORD *)(a1 + 544) && (!(_DWORD)v12 || !v27) )
    {
      *(_DWORD *)(a1 + 1100) = 1;
      *(_DWORD *)(a1 + 880) = 6;
      if ( (unsigned int)sub_1805102C4(*(_QWORD *)(a1 + 144)) )
        sub_18051036C(*(IUnknown **)(a1 + 144));
      goto LABEL_72;
    }
    *(_DWORD *)(a1 + 1100) = 1;
    *(_DWORD *)(a1 + 880) = 6;
    if ( !(_DWORD)v12 || !v21 || (int)sub_18005C6C0(a1 + 200, &SID_STopLevelBrowser, &stru_1805F7780, &v25) < 0 )
    {
LABEL_72:
      LocalFree((HLOCAL)*v9);
      v8 = sub_18009D844(a2, (PWSTR *)v9);
      if ( v8 >= 0 )
      {
        if ( (unsigned int)sub_1802009CC(a1) )
        {
          IUnknown_Set((IUnknown **)(a1 + 1104), v26);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 960) + 72LL))(
                 *(_QWORD *)(a1 + 960),
                 v26);
          if ( v8 >= 0 )
            sub_180089D84(a1);
        }
        if ( *(_DWORD *)(a1 + 880) )
        {
          sub_1800760F0(a1, 219, 0LL);
          if ( *(_DWORD *)(a1 + 904) )
          {
            *(_DWORD *)(a1 + 880) = 0;
            *(_DWORD *)(a1 + 864) = 0;
          }
        }
      }
      goto LABEL_80;
    }
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v25 + 32LL))(v25, &v29) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, IUnknown **))v29)(v29, &unk_18060DC50, &ppunk) >= 0 )
      {
        if ( (**v27)(v27, &stru_18060DC20, &pv) >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(IUnknown *, void *, LPVOID))ppunk->lpVtbl[3].Release)(ppunk, v25, pv);
          *(_DWORD *)(a1 + 880) = 0;
          *(_DWORD *)(a1 + 864) = 0;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
    goto LABEL_71;
  }
  if ( (unsigned __int8)sub_1801EB6D8(v12) && !*v9 )
  {
    sub_18010F000(&pv);
    ppunk = 0LL;
    sub_18001DEC0((__int64 *)&ppunk);
    v13 = sub_1801E90C4(*(_QWORD *)(a1 + 728), &ppunk);
    v15 = pv;
    if ( v13 < 0 )
    {
      if ( !sub_180083210(v14) )
        goto LABEL_33;
      sub_180083234(v20, (void (*)(void))sub_18010E4E0);
      v19 = *(IUnknown **)(a1 + 728);
    }
    else
    {
      v16 = ppunk;
      if ( !sub_180083210(v14) )
        goto LABEL_33;
      sub_180083234(v17, (void (*)(void))sub_18010E4E0);
      v19 = v16;
    }
    sub_1801F072C(v18, v19, v15);
LABEL_33:
    sub_18001DEC0((__int64 *)&ppunk);
    if ( pv )
      CoTaskMemFree(pv);
  }
  v8 = sub_180511DA4((int)a2);
  if ( v8 < 0 )
    goto LABEL_80;
  ppunk = 0LL;
  if ( (unsigned int)sub_1802009CC(a1) )
  {
    if ( punk )
      IUnknown_Set(&ppunk, punk);
    else
      sub_1800C82DC(*(IUnknown **)(a1 + 728), 0LL, 0LL, &ppunk);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**(_QWORD **)(a1 + 960) + 32LL))(
      *(_QWORD *)(a1 + 960),
      2LL,
      &ppunk);
  }
  if ( ppunk && *v9 && CompareStringOrdinal(a2, -1, *v9, -1, 0) != 2 )
  {
    v8 = ((__int64 (__fastcall *)(IUnknown *, void **))v26->lpVtbl[3].Release)(v26, &v25);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))ppunk->lpVtbl[3].Release)(ppunk, &pv);
      if ( v8 >= 0 )
      {
        *(_DWORD *)(a1 + 880) = 0;
        if ( (unsigned int)sub_180522474(pv, v25) )
          *(_DWORD *)(a1 + 880) = 2;
        if ( (unsigned int)sub_180522474(v25, pv) )
          *(_DWORD *)(a1 + 880) |= 4u;
        if ( !*(_DWORD *)(a1 + 880) )
          *(_DWORD *)(a1 + 880) = 6;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 880) = 6;
  }
  sub_180071A98((__int64 *)&ppunk);
LABEL_71:
  if ( v8 >= 0 )
    goto LABEL_72;
LABEL_80:
  sub_180071A98((__int64 *)&v26);
  v22 = v27;
  v27 = 0LL;
  if ( v22 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, LPVOID *)))(*v22)[2])(v22);
LABEL_10:
  sub_180071A98((__int64 *)&punk);
  return (unsigned int)v8;
}
