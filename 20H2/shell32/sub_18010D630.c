/*
 * XREFs of sub_18010D630 @ 0x18010D630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010D630(__int64 a1, __int64 a2)
{
  int v2; // edi
  HWND v6; // rcx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2
    || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 920) + 24LL))(
          *(_QWORD *)(a1 + 920),
          4LL,
          &v7),
        v7) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 920) + 88LL))(*(_QWORD *)(a1 + 920), a2);
    if ( v2 >= 0 && !*(_DWORD *)(a1 + 864) )
    {
      *(_DWORD *)(a1 + 840) |= 6u;
      v6 = *(HWND *)(a1 + 592);
      *(_DWORD *)(a1 + 824) = 1;
      SetTimer(v6, 5uLL, 0x32u, 0LL);
    }
  }
  return (unsigned int)v2;
}
