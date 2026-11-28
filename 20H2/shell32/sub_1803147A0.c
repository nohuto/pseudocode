/*
 * XREFs of sub_1803147A0 @ 0x1803147A0
 * Callers:
 *     sub_18031119C @ 0x18031119C (sub_18031119C.c)
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803147A0(_QWORD *a1, char a2)
{
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-40h] BYREF
  __int64 v7; // [rsp+48h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+58h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0;
  if ( (a2 & 4) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, __int64 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)*a1 + 48LL))(
           *a1,
           &v6,
           &v7,
           &v9,
           &v8,
           &v10,
           &v11);
    if ( v4 < 0 )
      return (unsigned int)v4;
    a1[1] = v6;
    a1[2] = v7;
    a1[3] = v8;
    a1[6] = v9;
    a1[5] = v10;
    a1[4] = v11;
    *((_DWORD *)a1 + 20) |= 4u;
    *((_DWORD *)a1 + 21) |= 4u;
  }
  if ( (a2 & 1) != 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(*(_QWORD *)*a1 + 32LL))(*a1, &v6, &v7);
    if ( v4 >= 0 )
    {
      sub_1800B6DA8(a1 + 7, v6);
      sub_1800B6DA8(a1 + 8, v7);
      *((_DWORD *)a1 + 20) |= 1u;
      *((_DWORD *)a1 + 21) |= 1u;
    }
    sub_180005630(&v7);
    sub_180005630(&v6);
  }
  if ( v4 >= 0 && (a2 & 2) != 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a1 + 40LL))(*a1, &v6) >= 0 )
    {
      sub_1800B6DA8(a1 + 9, v6);
      *((_DWORD *)a1 + 20) |= 2u;
      *((_DWORD *)a1 + 21) |= 2u;
    }
    sub_180005630(&v6);
  }
  return (unsigned int)v4;
}
