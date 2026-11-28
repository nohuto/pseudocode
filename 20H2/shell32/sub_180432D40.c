/*
 * XREFs of sub_180432D40 @ 0x180432D40
 * Callers:
 *     sub_18042F950 @ 0x18042F950 (sub_18042F950.c)
 *     sub_180430FA8 @ 0x180430FA8 (sub_180430FA8.c)
 *     sub_1804320FC @ 0x1804320FC (sub_1804320FC.c)
 *     sub_1804323A0 @ 0x1804323A0 (sub_1804323A0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042E1D0 @ 0x18042E1D0 (sub_18042E1D0.c)
 *     sub_180432868 @ 0x180432868 (sub_180432868.c)
 */

__int64 __fastcall sub_180432D40(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      v3 = *(_QWORD *)(v2 + 40);
      if ( v3 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *(unsigned int *)(v2 + 52));
        *(_DWORD *)(v2 + 52) = 0;
        sub_1800444F8((__int64 *)(v2 + 40));
      }
      sub_180432868(v2);
      v4 = *(_QWORD *)a1;
      *(_QWORD *)a1 = 0LL;
      if ( v4 )
        sub_18042E1D0(v4);
    }
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, *(unsigned int *)(a1 + 16));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
    }
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return 1LL;
}
