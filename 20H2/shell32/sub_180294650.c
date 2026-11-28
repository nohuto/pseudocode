/*
 * XREFs of sub_180294650 @ 0x180294650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802948FC @ 0x1802948FC (sub_1802948FC.c)
 */

__int64 __fastcall sub_180294650(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v6 = -2147418113;
  if ( *(_QWORD *)(a1 + 56) )
  {
    sub_1802948FC(2147549183LL);
  }
  else
  {
    v6 = 0;
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v8 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(a1 + 56) = a2;
      sub_18001D3AC(&v8);
    }
    *a3 = 489438027;
  }
  return v6;
}
