/*
 * XREFs of sub_18031A800 @ 0x18031A800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031A730 @ 0x18031A730 (sub_18031A730.c)
 *     sub_180408840 @ 0x180408840 (sub_180408840.c)
 */

__int64 __fastcall sub_18031A800(__int64 a1)
{
  unsigned int v1; // ebx
  HWND v3; // rdx
  HDC DC; // rax
  HDC v5; // rsi
  __int64 v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT v10; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 336) && (v3 = *(HWND *)(a1 + 112)) != 0LL )
  {
    v10 = 0LL;
    sub_18031A730(a1, v3, 0LL, &v10);
    DC = GetDC(*(HWND *)(a1 + 112));
    v5 = DC;
    if ( DC )
    {
      v6 = *(_QWORD *)(a1 + 336);
      v9[0] = v10.right - v10.left;
      v9[1] = v10.bottom - v10.top;
      (*(void (__fastcall **)(__int64, HDC, _DWORD *, unsigned int *))(*(_QWORD *)v6 + 160LL))(v6, DC, v9, &v8);
      ReleaseDC(*(HWND *)(a1 + 112), v5);
      return v8;
    }
  }
  else
  {
    return (unsigned int)sub_180408840();
  }
  return v1;
}
