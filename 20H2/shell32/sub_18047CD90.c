/*
 * XREFs of sub_18047CD90 @ 0x18047CD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047CD90(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rdx

  v6 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  if ( v6 && a2 == 1 )
  {
    if ( a4 )
    {
      v7 = **(_QWORD **)sub_1800A0920(*(_QWORD *)(a1 + 192), *(_DWORD *)(a4 + 4));
      v6 = *(_QWORD *)(a1 + 48);
    }
    LODWORD(v7) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, v7);
  }
  return (unsigned int)v7;
}
