/*
 * XREFs of sub_18042708C @ 0x18042708C
 * Callers:
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C8B88 @ 0x1801C8B88 (sub_1801C8B88.c)
 *     sub_18021D7B0 @ 0x18021D7B0 (sub_18021D7B0.c)
 *     sub_18021D8F8 @ 0x18021D8F8 (sub_18021D8F8.c)
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 *     sub_18022084C @ 0x18022084C (sub_18022084C.c)
 *     sub_180221324 @ 0x180221324 (sub_180221324.c)
 *     sub_180427B04 @ 0x180427B04 (sub_180427B04.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042708C(char *lpParameter, __int64 a2, __int16 a3)
{
  int v6; // edi
  int Instance; // ebx
  unsigned int v8; // r15d
  IUnknown **v9; // r14
  HWND v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  MSG Msg; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[40]; // [rsp+70h] [rbp-90h] BYREF

  sub_18021D7B0((__int64)v19, (__int64)"FormatDiscUdf");
  v19[0] = off_1805C7608;
  sub_180427B04(v19);
  v6 = 0;
  *((_DWORD *)lpParameter + 1) = 0;
  Instance = sub_180055790((_WORD *)(*((_QWORD *)lpParameter + 1) + 148LL), 260LL, a2);
  v8 = 2;
  if ( Instance >= 0 )
  {
    *(_WORD *)(*((_QWORD *)lpParameter + 1) + 668LL) = a3;
    v9 = (IUnknown **)(lpParameter + 16);
    Instance = CoCreateInstance(&stru_1805F5210, 0LL, 1u, &stru_18060F948, (LPVOID *)lpParameter + 2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v9)->lpVtbl[1].QueryInterface)(*v9, 0LL, 64LL);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v9)->lpVtbl[2].QueryInterface)(*v9, 2LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v9)->lpVtbl[1].Release)(*v9, 12LL);
          if ( Instance >= 0 )
          {
            Instance = sub_1801C8B88(*(_DWORD *)lpParameter, &pidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(pidl, &stru_1805F46A0, (void **)&phwnd);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, _QWORD))(*v9)->lpVtbl[2].Release)(
                             *v9,
                             0LL,
                             phwnd,
                             0LL);
                (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
              }
              CoTaskMemFree((LPVOID)pidl);
              if ( Instance >= 0 )
              {
                Instance = IUnknown_GetWindow(*v9, &phwnd);
                if ( Instance >= 0 )
                {
                  v10 = phwnd;
                  qword_1806DBB60[*(int *)lpParameter] = phwnd;
                  *(_QWORD *)(*((_QWORD *)lpParameter + 1) + 104LL) = v10;
                  if ( !GetWindowLongPtrW(phwnd, -21) )
                    SetWindowLongPtrW(phwnd, -21, *(unsigned __int16 *)lpParameter | 0x7F1C0000LL);
                }
              }
            }
          }
        }
      }
    }
  }
  *((_DWORD *)lpParameter + 6) = GetCurrentThreadId();
  if ( Instance >= 0 )
  {
    v11 = *((_QWORD *)lpParameter + 1);
    *(_QWORD *)(v11 + 680) = CreateThread(0LL, 0LL, sub_180428100, lpParameter, 0, 0LL);
    if ( *(_QWORD *)(*((_QWORD *)lpParameter + 1) + 680LL) )
    {
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      WaitForSingleObject(*(HANDLE *)(*((_QWORD *)lpParameter + 1) + 680LL), 0xFFFFFFFF);
      sub_18022084C(*((_QWORD *)lpParameter + 1), 50118LL);
    }
  }
  v12 = *((_QWORD *)lpParameter + 2);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
    v13 = *((_QWORD *)lpParameter + 2);
    *((_QWORD *)lpParameter + 2) = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    qword_1806DBB60[*(int *)lpParameter] = 0LL;
  }
  v14 = *((_QWORD *)lpParameter + 1);
  if ( !*(_DWORD *)(v14 + 124) )
  {
    if ( *(_DWORD *)(v14 + 116) )
    {
      v6 = 1;
      v8 = 1;
    }
    else
    {
      v8 = 0;
      v6 = -2147467259;
    }
  }
  sub_180221324((__int64)v19, v6);
  v19[0] = off_1805C7608;
  sub_18021E2E0(v19);
  sub_18021D8F8((__int64)v19);
  return v8;
}
