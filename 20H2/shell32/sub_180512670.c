/*
 * XREFs of sub_180512670 @ 0x180512670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180512670(__int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4, __int64 a5, int a6)
{
  BOOL v6; // ebp
  __int64 v8; // rbx
  unsigned int v12; // ecx
  unsigned int v13; // eax

  v6 = 0;
  v8 = 0LL;
  v12 = -2147467259;
  while ( (unsigned int)v8 < *(_DWORD *)(a1 + 56) )
  {
    if ( a2 >= 0x10000 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 8 * v8 + 88)
                                                                                               + 40LL))(
              *(_QWORD *)(a1 + 8 * v8 + 88),
              a2,
              a3,
              a4,
              a5,
              a6);
      v6 = v13 == 0;
LABEL_9:
      v12 = v13;
      goto LABEL_10;
    }
    if ( a2 <= *(unsigned int *)(a1 + 4 * v8 + 64) )
    {
      v6 = 1;
      if ( (_DWORD)v8 )
        a2 += -1LL - *(unsigned int *)(a1 + 4LL * (unsigned int)(v8 - 1) + 64);
      v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 8 * v8 + 88)
                                                                                               + 40LL))(
              *(_QWORD *)(a1 + 8 * v8 + 88),
              a2,
              a3,
              a4,
              a5,
              a6);
      goto LABEL_9;
    }
LABEL_10:
    v8 = (unsigned int)(v8 + 1);
    if ( v6 )
      return v12;
  }
  return v12;
}
