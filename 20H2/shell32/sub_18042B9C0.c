/*
 * XREFs of sub_18042B9C0 @ 0x18042B9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAFD4 @ 0x1800AAFD4 (sub_1800AAFD4.c)
 *     sub_1800AB0AC @ 0x1800AB0AC (sub_1800AB0AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042B9C0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  unsigned int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147467259;
  v4 = sub_1800AB0AC(a1 - 72, a2);
  if ( v4 != -1 )
  {
    v3 = sub_1800AAFD4(a1 - 72, v4, (unsigned int *)&v6);
    if ( v3 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 808) + 384LL))(
                             *(_QWORD *)(a1 + 808),
                             v6,
                             0LL);
  }
  return (unsigned int)v3;
}
