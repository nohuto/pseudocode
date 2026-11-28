/*
 * XREFs of sub_18042A5E8 @ 0x18042A5E8
 * Callers:
 *     sub_18042A74C @ 0x18042A74C (sub_18042A74C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1802426D0 @ 0x1802426D0 (sub_1802426D0.c)
 */

__int64 __fastcall sub_18042A5E8(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  void *v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v9);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v12);
    if ( v3 >= 0 )
    {
      if ( v12 )
      {
        v3 = sub_1801BE820(v5, v4, &v8);
        if ( v3 >= 0 )
        {
          v6 = 0;
          do
          {
            if ( v6 >= v12 )
              break;
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   v6,
                   &stru_18060E120,
                   &v11);
            if ( v3 >= 0 )
            {
              v3 = sub_1802426D0(v11, &v10);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v8 + 40LL))(v8, v10);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            ++v6;
          }
          while ( v3 >= 0 );
          if ( v3 >= 0 )
            (**(void (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_1805F5510, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      else
      {
        v3 = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v3;
}
