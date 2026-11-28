/*
 * XREFs of sub_180207B64 @ 0x180207B64
 * Callers:
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802092E4 @ 0x1802092E4 (sub_1802092E4.c)
 */

__int64 __fastcall sub_180207B64(IUnknown *punkSite)
{
  IUnknown **v1; // rsi
  int Instance; // ebx
  HWND DlgItem; // r14
  IUnknown *v5; // rcx
  struct IUnknownVtbl *lpVtbl; // rdx
  HWND v7; // rax
  unsigned __int16 v8; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v15[2]; // [rsp+60h] [rbp-A0h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[104]; // [rsp+80h] [rbp-80h] BYREF

  v1 = (IUnknown **)&punkSite[7];
  Instance = CoCreateInstance(&stru_180601C20, 0LL, 3u, &stru_180612168, (LPVOID *)&punkSite[7].lpVtbl);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(*v1, punkSite);
    DlgItem = GetDlgItem((HWND)punkSite[6].lpVtbl, 258);
    if ( DlgItem )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v1)->lpVtbl[3].Release)(*v1, 1LL);
      if ( Instance >= 0 )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, (HWND)punkSite[6].lpVtbl, (LPPOINT)&Rect, 2u);
        v5 = *v1;
        lpVtbl = punkSite[6].lpVtbl;
        v15[0] = 4;
        v15[1] = 290455617;
        Instance = ((__int64 (__fastcall *)(IUnknown *, struct IUnknownVtbl *, tagRECT *, _DWORD *))v5->lpVtbl[1].QueryInterface)(
                     v5,
                     lpVtbl,
                     &Rect,
                     v15);
        if ( Instance >= 0 )
        {
          Instance = IUnknown_GetWindow(*v1, (HWND *)&punkSite[9]);
          if ( Instance >= 0 )
          {
            v7 = GetDlgItem((HWND)punkSite[6].lpVtbl, ((__int64)punkSite[11].lpVtbl & 0x20) != 0 ? 256 : 259);
            SetWindowPos((HWND)punkSite[9].lpVtbl, v7, 0, 0, 0, 0, 3u);
            Instance = SHParseDisplayName(
                         L"shell:::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={2965e715-eb66-4719-b53f-1672673bbefa"
                          "}&ShowAll=TRUE&NoChildDropTarget=TRUE",
                         0LL,
                         &ppidl,
                         0,
                         0LL);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, _QWORD))(*v1)->lpVtbl[4].AddRef)(
                           *v1,
                           ppidl,
                           0LL);
              if ( Instance >= 0 )
              {
                LoadStringW(hInstance, 0x8052u, Buffer, 100);
                Instance = ((__int64 (__fastcall *)(IUnknown *, WCHAR *))(*v1)->lpVtbl[2].AddRef)(*v1, Buffer);
                if ( Instance >= 0 )
                {
                  Instance = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))(*v1)->lpVtbl[5].Release)(
                               *v1,
                               &stru_1805FDD10,
                               &v12);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64, void *, IUnknown *))(*(_QWORD *)v12 + 40LL))(
                                 v12,
                                 &unk_180627D08,
                                 punkSite + 15);
                    if ( Instance >= 0 )
                    {
                      Instance = sub_1802092E4(punkSite, v12);
                      if ( Instance >= 0 )
                      {
                        Instance = sub_180019B04(
                                     hInstance,
                                     32859LL,
                                     v8,
                                     (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                                     ppv,
                                     (char *)&hMem);
                        if ( Instance >= 0 )
                        {
                          Instance = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))(*v1)->lpVtbl->QueryInterface)(
                                       *v1,
                                       &unk_1805FDB98,
                                       &v13);
                          if ( Instance >= 0 )
                          {
                            Instance = (*(__int64 (__fastcall **)(__int64, HLOCAL))(*(_QWORD *)v13 + 24LL))(v13, hMem);
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                          }
                          LocalFree(hMem);
                        }
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                  }
                }
              }
              CoTaskMemFree(ppidl);
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
