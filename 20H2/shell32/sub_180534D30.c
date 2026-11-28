/*
 * XREFs of sub_180534D30 @ 0x180534D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180534D30(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _WORD *a5, int a6)
{
  __int64 (__fastcall ***v6)(_QWORD, void *); // rcx
  __int64 result; // rax

  v6 = *(__int64 (__fastcall ****)(_QWORD, void *))(a1 + 80);
  result = 2147500034LL;
  if ( !v6 || a2 )
  {
    *a3 = 0LL;
  }
  else
  {
    result = (**v6)(v6, &unk_18060DE50);
    *a4 = 1;
    if ( a6 > 0 )
      *a5 = 0;
  }
  return result;
}
