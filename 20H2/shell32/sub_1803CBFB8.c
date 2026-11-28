/*
 * XREFs of sub_1803CBFB8 @ 0x1803CBFB8
 * Callers:
 *     sub_1803CA500 @ 0x1803CA500 (sub_1803CA500.c)
 *     sub_1803CA840 @ 0x1803CA840 (sub_1803CA840.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 *     sub_1803CBCE8 @ 0x1803CBCE8 (sub_1803CBCE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBECC @ 0x1803CBECC (sub_1803CBECC.c)
 */

__int64 __fastcall sub_1803CBFB8(__int64 a1)
{
  int v1; // ebx
  WCHAR psz1[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 176) )
  {
    v1 = sub_1803CBECC(a1, psz1);
    if ( v1 >= 0 && !StrCmpIW(psz1, (PCWSTR)(a1 + 236)) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 16LL))(*(_QWORD *)(a1 + 176));
      *(_QWORD *)(a1 + 176) = 0LL;
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v1;
}
