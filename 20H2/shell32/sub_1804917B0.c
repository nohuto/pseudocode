/*
 * XREFs of sub_1804917B0 @ 0x1804917B0
 * Callers:
 *     sub_180495224 @ 0x180495224 (sub_180495224.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180494BF4 @ 0x180494BF4 (sub_180494BF4.c)
 */

__int64 __fastcall sub_1804917B0(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 result; // rax
  _QWORD *i; // rcx

  *(_QWORD *)a1 = a2;
  if ( *(_DWORD *)(a3 + 8) == 6 )
  {
    *(_QWORD *)(a1 + 8) = a3;
    if ( *(_QWORD *)(a3 + 24) )
    {
      while ( !a2[7] )
        a2 = (__int64 *)*a2;
      IUnknown_Set((IUnknown **)(a1 + 56), (IUnknown *)a2[7]);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(a3 + 24))(
                 *(_QWORD *)(a1 + 56),
                 0LL,
                 a4,
                 a1 + 32);
LABEL_12:
      if ( (int)result < 0 )
        return result;
    }
    return sub_180494BF4(a1, a5);
  }
  if ( *(_DWORD *)(a3 + 8) != 7 )
    return sub_180494BF4(a1, a5);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a3 + 16);
  for ( i = a2; !i[7]; i = (_QWORD *)*i )
    ;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(a3 + 24))(i[7], 0LL, a4, a1 + 56);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(a3 + 16) + 24LL))(
               *(_QWORD *)(a1 + 56),
               0LL,
               0LL,
               a1 + 32);
    goto LABEL_12;
  }
  return result;
}
