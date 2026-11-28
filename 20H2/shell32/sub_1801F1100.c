/*
 * XREFs of sub_1801F1100 @ 0x1801F1100
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F1100(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  int v4; // ebx
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 552) )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v4 = SHELL32_818_0(&pszStart, &pszStart, (__int64)&xmmword_1805F61D8, 0, a2, (IID *)&stru_18060E120, &ppv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 552) + 88LL))(*(_QWORD *)(a1 + 552), ppv);
    sub_18001D3AC((__int64 *)&ppv);
  }
  return (unsigned int)v4;
}
