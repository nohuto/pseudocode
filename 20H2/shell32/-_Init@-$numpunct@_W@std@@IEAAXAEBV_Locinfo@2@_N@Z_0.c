/*
 * XREFs of ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x180207EB0
 * Callers:
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_18020461C @ 0x18020461C (sub_18020461C.c)
 *     sub_18020499C @ 0x18020499C (sub_18020499C.c)
 *     sub_180204A54 @ 0x180204A54 (sub_180204A54.c)
 *     sub_1802069DC @ 0x1802069DC (sub_1802069DC.c)
 *     sub_18020794C @ 0x18020794C (sub_18020794C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::numpunct<wchar_t>::_Init(__int64 a1)
{
  IUnknown **v2; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  int v5; // eax
  HWND *v6; // r14
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  int v13; // [rsp+54h] [rbp-15h]
  _QWORD v14[3]; // [rsp+58h] [rbp-11h] BYREF
  __int16 v15; // [rsp+70h] [rbp+7h]
  void *v16; // [rsp+78h] [rbp+Fh] BYREF
  void *v17; // [rsp+80h] [rbp+17h] BYREF
  void *v18; // [rsp+88h] [rbp+1Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = (IUnknown **)(a1 + 64);
  Instance = CoCreateInstance(&stru_180601C40, 0LL, 1u, &stru_180627CF8, (LPVOID *)(a1 + 64));
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))(*v2)->lpVtbl[1].AddRef)(
                 *v2,
                 (a1 + 8) & -(__int64)(a1 != 0),
                 a1 + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *(HWND *)(a1 + 48), (LPPOINT)&Rect, 2u);
        v11 = a1;
        v14[0] = retaddr;
        v14[1] = "shell\\shell32\\scopedialog.cpp";
        v14[2] = "ScopeDialog_NSCInit";
        v15 = 1820;
        sub_18009CE10(dword_1806DA808, 1u, 128);
        sub_180063BEC(&v12);
        v5 = sub_18020461C((__int64)&v11);
        if ( v5 < 0 )
          sub_1801DF924(v5, (__int64)&v12, 0x9EA665u, (__int64)v14);
        if ( v12 )
          *(_DWORD *)(v12 + 16) = v13;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v2)->lpVtbl[1].QueryInterface)(
                     *v2,
                     *(_QWORD *)(a1 + 48),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v6 = (HWND *)(a1 + 80);
          Instance = IUnknown_GetWindow(*v2, (HWND *)(a1 + 80));
          if ( Instance >= 0 )
          {
            SetWindowPos(*v6, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v6);
            if ( (*(_BYTE *)(a1 + 88) & 2) != 0 )
            {
LABEL_22:
              if ( Instance >= 0 )
              {
                v9 = *(_QWORD *)(a1 + 136);
                if ( v9 )
                  return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a1);
              }
              return (unsigned int)Instance;
            }
            v7 = sub_18020794C() | 0x20;
            Instance = SHGetKnownFolderIDList_0(&stru_1805FCEC8, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &stru_1805F46A0, &v17);
              if ( Instance >= 0 )
              {
                v16 = 0LL;
                sub_18020499C(v7, *(_DWORD *)(a1 + 88), &v16);
                Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, __int64, void *))(*v2)->lpVtbl[2].QueryInterface)(
                             *v2,
                             v17,
                             v7,
                             2LL,
                             v16);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                               *v2,
                               v17,
                               0LL);
                sub_1800444F8((__int64 *)&v16);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*(_BYTE *)(a1 + 88) & 8) != 0 )
                {
                  Instance = sub_1802069DC(a1);
                  if ( Instance < 0 )
                    return (unsigned int)Instance;
                  v18 = 0LL;
                  sub_180204A54(v8, *(IUnknown **)(a1 + 184), &v18);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, void *))(*v2)->lpVtbl[2].QueryInterface)(
                               *v2,
                               *(_QWORD *)(a1 + 184),
                               224LL,
                               0LL,
                               v18);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                                 *v2,
                                 *(_QWORD *)(a1 + 184),
                                 0LL);
                  sub_1800444F8((__int64 *)&v18);
                }
                goto LABEL_22;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
