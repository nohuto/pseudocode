/*
 * XREFs of sub_180291364 @ 0x180291364
 * Callers:
 *     sub_18028E3FC @ 0x18028E3FC (sub_18028E3FC.c)
 *     sub_18028E590 @ 0x18028E590 (sub_18028E590.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180291364(_QWORD *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // rcx

  *a4 = 0LL;
  v5 = a1[4];
  v8 = 16LL * a2;
  v9 = -2147023741;
  v10 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v5 + v8 + 8);
  if ( v10 )
    return (unsigned int)(**v10)(v10, a3, a4);
  if ( !*(_BYTE *)(v5 + v8 + 4) )
  {
    *(_BYTE *)(v5 + v8 + 4) = 1;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD, const IID *, __int64))(*a1 + 48LL))(
           a1,
           *(unsigned int *)(a1[4] + 16LL * a2),
           &iid,
           a1[4] + 16LL * a2 + 8) >= 0 )
    {
      v10 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1[4] + v8 + 8);
      return (unsigned int)(**v10)(v10, a3, a4);
    }
  }
  return v9;
}
