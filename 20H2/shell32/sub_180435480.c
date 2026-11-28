/*
 * XREFs of sub_180435480 @ 0x180435480
 * Callers:
 *     sub_1804341B4 @ 0x1804341B4 (sub_1804341B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180435480(_QWORD *a1, _QWORD *a2)
{
  unsigned int v4; // r9d
  unsigned int v5; // r8d
  __int64 v6; // rbp
  _DWORD *v7; // rdi

  v4 = 1;
  *a2 = *(_QWORD *)a1[5];
  v5 = 0;
  if ( *((_DWORD *)a1 + 6) )
  {
    do
    {
      if ( !v4 )
        break;
      v6 = v5 + 1;
      v7 = &a2[v6];
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _DWORD *))(*(_QWORD *)*a1 + 88LL))(
             *a1,
             *(_QWORD *)(a1[2] + 8LL * v5),
             v7) < 0 )
      {
        v4 = 0;
      }
      else
      {
        v4 = 1;
        *v7 += *(_DWORD *)a1[6];
        v7[1] += *(_DWORD *)(a1[6] + 4LL);
      }
      v5 = v6;
    }
    while ( (unsigned int)v6 < *((_DWORD *)a1 + 6) );
  }
  return v4;
}
