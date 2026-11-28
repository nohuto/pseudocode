/*
 * XREFs of sub_1804CEDD0 @ 0x1804CEDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CEDD0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v7; // ebp
  __int64 *i; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  _DWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147220992;
  for ( i = (__int64 *)qword_1806D77E0; ; ++i )
  {
    v10 = *i;
    if ( *i == -1 )
      break;
    v9 = v10 + a1;
    if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(v10 + a1) + 24LL))(v10 + a1, v11) >= 0
      && sub_18004E450(a2, v11) )
    {
      *a3 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      return 0;
    }
  }
  return v7;
}
