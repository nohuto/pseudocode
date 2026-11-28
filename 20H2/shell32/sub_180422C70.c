/*
 * XREFs of sub_180422C70 @ 0x180422C70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180422C70(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  unsigned int v7; // ebx

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  if ( a2 == 252 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 240) + 376LL))(a1 - 240);
  else
    return (unsigned int)-2147024809;
  return v7;
}
