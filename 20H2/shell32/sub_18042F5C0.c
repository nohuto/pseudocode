/*
 * XREFs of sub_18042F5C0 @ 0x18042F5C0
 * Callers:
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042E44C @ 0x18042E44C (sub_18042E44C.c)
 */

__int64 __fastcall sub_18042F5C0(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 880) + 520LL))(*(_QWORD *)(a1 + 880), &hWnd) >= 0 )
  {
    v3 = SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
    if ( v3 )
    {
      do
        sub_18042E44C(hWnd, v2++, 0);
      while ( v2 < v3 );
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 880) + 224LL))(
           *(_QWORD *)(a1 + 880),
           0xFFFFFFFFLL);
}
