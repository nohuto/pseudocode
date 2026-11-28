/*
 * XREFs of sub_180202EF8 @ 0x180202EF8
 * Callers:
 *     sub_1802024A0 @ 0x1802024A0 (sub_1802024A0.c)
 *     sub_180202500 @ 0x180202500 (sub_180202500.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180202D14 @ 0x180202D14 (sub_180202D14.c)
 */

__int64 __fastcall sub_180202EF8(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int i; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+3Ch] [rbp-1Ch] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v7) >= 0 )
    {
      for ( i = 0; i < v7; ++i )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
               *(_QWORD *)(a1 + 136),
               i,
               &unk_18060E348,
               &v5) >= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 40LL))(v5, &v6);
          (*(void (**)(void))(*(_QWORD *)v5 + 56LL))();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
    }
  }
  return sub_180202D14(a1);
}
