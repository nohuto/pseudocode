/*
 * XREFs of sub_180287E2C @ 0x180287E2C
 * Callers:
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall sub_180287E2C(HWND hWnd, LPARAM a2, void *a3, const ITEMIDLIST *a4, int a5)
{
  LRESULT v8; // rsi
  int v10; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-69h] BYREF
  void *ppv; // [rsp+40h] [rbp-61h] BYREF
  __int64 v15; // [rsp+48h] [rbp-59h] BYREF
  LPARAM lParam[12]; // [rsp+50h] [rbp-51h] BYREF

  v8 = 0LL;
  memset(lParam, 0, sizeof(lParam));
  LODWORD(lParam[2]) = 103;
  HIDWORD(lParam[6]) = -1;
  LODWORD(lParam[7]) = -1;
  lParam[5] = -1LL;
  HIDWORD(lParam[7]) = a5;
  lParam[0] = a2;
  lParam[1] = -65535LL;
  if ( a3 )
  {
    ppv = a3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)a3 + 8LL))(a3);
    ppidl = 0LL;
  }
  else
  {
    ppidl = 0LL;
    if ( SHCreateItemFromIDList(a4, &stru_1805F46A0, &ppv) < 0 )
      return v8;
  }
  v10 = sub_1800D0310(1, (IUnknown *)ppv, 1u, (__int64)&punk);
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      v10 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(
              punk,
              &unk_1805F4690,
              &v15);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v15 + 32LL))(
                v15,
                0LL,
                0LL,
                &ppidl);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      v10 = SHGetIDListFromObject(punk, &ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v10 >= 0 )
  {
    lParam[8] = (LPARAM)ppidl;
    v8 = SendMessageW(hWnd, 0x1132u, 0LL, (LPARAM)lParam);
    if ( !v8 )
      CoTaskMemFree(ppidl);
  }
  return v8;
}
