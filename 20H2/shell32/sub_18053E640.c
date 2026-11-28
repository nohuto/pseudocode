/*
 * XREFs of sub_18053E640 @ 0x18053E640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048ABB8 @ 0x18048ABB8 (sub_18048ABB8.c)
 */

__int64 __fastcall sub_18053E640(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rcx

  v5 = a2;
  if ( a1 == 1 )
  {
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(a3 + 8);
    if ( *(_QWORD *)(a3 + 24) || *(_QWORD *)(a3 + 40) )
    {
      v6 = *(_QWORD *)(a4 + 16);
      if ( v6 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 56LL))(
                v6,
                0x80000000LL,
                *(_QWORD *)a2,
                *(_QWORD *)a3) )
        {
          sub_18048ABB8(v5);
          *(_OWORD *)(v5 + 16) = *(_OWORD *)(a3 + 16);
          *(_OWORD *)(v5 + 32) = *(_OWORD *)(a3 + 32);
          *(_OWORD *)(a3 + 16) = 0LL;
          *(_OWORD *)(a3 + 32) = 0LL;
        }
      }
    }
  }
  else if ( (unsigned int)(a1 - 2) <= 1 )
  {
    return 0LL;
  }
  return v5;
}
