/*
 * XREFs of sub_1800EFB48 @ 0x1800EFB48
 * Callers:
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 *     sub_18027B880 @ 0x18027B880 (sub_18027B880.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EFB48(__int64 a1, IUnknown *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT Window; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v7 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))lpVtbl->QueryInterface)(a2, &unk_1805FDB98, &v7) < 0 )
  {
    Window = IUnknown_GetWindow(a2, &phwnd);
    if ( Window >= 0 )
      SetWindowTextW(phwnd, *(LPCWSTR *)(a1 + 480));
  }
  else
  {
    Window = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, *(_QWORD *)(a1 + 480));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Window;
}
