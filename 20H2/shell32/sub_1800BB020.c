/*
 * XREFs of sub_1800BB020 @ 0x1800BB020
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BB020(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  _DWORD *i; // rcx
  unsigned __int64 v6; // r8

  v2 = 0LL;
  result = 2147942487LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = *(_DWORD **)(a1 + 8); i[6] != a2; i += 8 )
    {
      if ( ++v2 >= *(_QWORD *)(a1 + 16) )
        return result;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)i + 16LL))(*(_QWORD *)i);
    v6 = *(_QWORD *)(a1 + 16);
    if ( v2 < v6 )
    {
      if ( v2 != v6 - 1 )
      {
        memmove(
          (void *)(*(_QWORD *)(a1 + 8) + 32 * v2),
          (const void *)(*(_QWORD *)(a1 + 8) + 32 * v2 + 32),
          32 * (v6 - v2) - 32);
        v6 = *(_QWORD *)(a1 + 16);
      }
      *(_QWORD *)(a1 + 16) = v6 - 1;
    }
    return 0LL;
  }
  return result;
}
