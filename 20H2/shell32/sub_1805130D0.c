/*
 * XREFs of sub_1805130D0 @ 0x1805130D0
 * Callers:
 *     sub_1805132E0 @ 0x1805132E0 (sub_1805132E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805130D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  unsigned int v6; // edx

  v2 = 0LL;
  result = 2147500037LL;
  if ( *(_DWORD *)(a1 + 56) )
  {
    while ( (_DWORD)result != -2147023673 && (_DWORD)result != -2144927744 )
    {
      if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8 * v2 + 88) + 32LL))(
                   *(_QWORD *)(a1 + 8 * v2 + 88),
                   a2);
        if ( (int)result >= 0 )
          return result;
      }
      else
      {
        v6 = *(unsigned __int16 *)(a2 + 16);
        if ( v6 <= *(_DWORD *)(a1 + 4 * v2 + 64) )
        {
          if ( (_DWORD)v2 )
            *(_QWORD *)(a2 + 16) = (unsigned __int16)(v6 - *(_WORD *)(a1 + 4LL * (unsigned int)(v2 - 1) + 64) - 1);
          return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8 * v2 + 88) + 32LL))(
                   *(_QWORD *)(a1 + 8 * v2 + 88),
                   a2);
        }
      }
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *(_DWORD *)(a1 + 56) )
        return result;
    }
  }
  return result;
}
