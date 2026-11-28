/*
 * XREFs of sub_1804F8530 @ 0x1804F8530
 * Callers:
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F8380 @ 0x1804F8380 (sub_1804F8380.c)
 */

__int64 __fastcall sub_1804F8530(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  unsigned int v4; // edi
  void *v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-10h] BYREF

  v2 = SHCoCreateInstance_0(0LL, &stru_180601F90, 0LL, &stru_1805FD380, &ppv);
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 320);
    *(_QWORD *)(a1 + 432) = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v3 + 56LL))(
           v3,
           3LL,
           &stru_1805F5510,
           &v7);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
      if ( v2 >= 0 )
      {
        if ( v10 )
        {
          v2 = SHCoCreateInstance_0(0LL, &stru_180600E70, 0LL, &stru_1805F5510, &v6);
          if ( v2 >= 0 )
          {
            v4 = 0;
            do
            {
              if ( v4 >= v10 )
                break;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
                     v7,
                     v4,
                     &stru_1805F46A0,
                     &v8);
              if ( v2 >= 0 )
              {
                (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v6 + 40LL))(v6, v8);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              }
              ++v4;
            }
            while ( v2 >= 0 );
            if ( v2 >= 0 )
              v2 = (*(__int64 (__fastcall **)(void *, void *, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     v6,
                     12812LL,
                     260LL,
                     (a1 + 416) & -(__int64)(a1 != 0));
            (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        else
        {
          v2 = sub_1804F8380(a1 + 416);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
