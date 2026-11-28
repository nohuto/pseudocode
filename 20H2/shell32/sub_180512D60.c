/*
 * XREFs of sub_180512D60 @ 0x180512D60
 * Callers:
 *     sub_180512FAC @ 0x180512FAC (sub_180512FAC.c)
 *     sub_180514480 @ 0x180514480 (sub_180514480.c)
 *     sub_180514680 @ 0x180514680 (sub_180514680.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180512D60(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rdx

  v4 = 2LL;
  v5 = 0;
  do
  {
    if ( *a2 )
    {
      (**(void (__fastcall ***)(_QWORD, const IID *, __int64))*a2)(
        *a2,
        &stru_1805F4A18,
        a1 + 8 * (*(unsigned int *)(a1 + 56) + 11LL));
      v6 = *(unsigned int *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 8 * v6 + 88) )
      {
        (**(void (__fastcall ***)(_QWORD, _DWORD *, __int64))*a2)(*a2, dword_18060B6A8, a1 + 8 * (v6 + 16));
        (**(void (__fastcall ***)(_QWORD, const IID *, __int64))*a2)(
          *a2,
          &stru_18060B6B8,
          a1 + 8 * (*(unsigned int *)(a1 + 56) + 21LL));
        ++*(_DWORD *)(a1 + 56);
      }
    }
    ++a2;
    --v4;
  }
  while ( v4 );
  if ( !*(_DWORD *)(a1 + 56) )
    return (unsigned int)-2147024809;
  return v5;
}
