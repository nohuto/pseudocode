/*
 * XREFs of sub_1803A3A40 @ 0x1803A3A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A2E4C @ 0x1803A2E4C (sub_1803A2E4C.c)
 *     sub_1803A3970 @ 0x1803A3970 (sub_1803A3970.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A3A40(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  unsigned int v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    v6 = sub_1800BB7F4(a1);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
      if ( v6 >= 0 )
      {
        v7 = 0;
        if ( v9 )
        {
          while ( v6 >= 0 )
          {
            v10 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v7, &v10);
            if ( v6 >= 0 )
              v6 = sub_1803A3970(a1, v10, a3);
            sub_180005630(&v10);
            if ( ++v7 >= v9 )
              goto LABEL_9;
          }
        }
        else
        {
LABEL_9:
          if ( v6 >= 0 )
            sub_1803A2E4C(a3, a1);
        }
      }
    }
  }
  return (unsigned int)v6;
}
