/*
 * XREFs of sub_1801F5A28 @ 0x1801F5A28
 * Callers:
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024E940 @ 0x18024E940 (sub_18024E940.c)
 */

__int64 __fastcall sub_1801F5A28(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  unsigned int i; // ebx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-18h] BYREF

  v6 = -2147024882;
  if ( (int)sub_18024E940(0LL, &unk_18060E258, &v10) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, *(_QWORD *)(a1 + 728), a3);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             1LL,
             5LL,
             &stru_1805F5510,
             &v9);
      if ( v6 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v12) >= 0 && v12 )
        {
          for ( i = 0; i < v12; ++i )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   i,
                   &unk_1806279D0,
                   &v11);
            if ( v6 >= 0 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
