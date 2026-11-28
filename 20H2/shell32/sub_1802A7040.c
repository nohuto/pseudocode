/*
 * XREFs of sub_1802A7040 @ 0x1802A7040
 * Callers:
 *     sub_1802A7090 @ 0x1802A7090 (sub_1802A7090.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A7040(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  }
  else
  {
    *(_QWORD *)(a1 + 32) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return v3;
}
