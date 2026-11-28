/*
 * XREFs of sub_180295AB0 @ 0x180295AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180294210 @ 0x180294210 (sub_180294210.c)
 */

__int64 __fastcall sub_180295AB0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *(_QWORD *)(a1 + 64);
    }
    v7 = v2;
    *(_QWORD *)(a1 + 64) = a2;
    sub_18001D3AC(&v7);
  }
  if ( !a2 )
    return (unsigned int)sub_180294210();
  return v3;
}
