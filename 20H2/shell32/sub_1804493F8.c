/*
 * XREFs of sub_1804493F8 @ 0x1804493F8
 * Callers:
 *     sub_180443A40 @ 0x180443A40 (sub_180443A40.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_1804430F4 @ 0x1804430F4 (sub_1804430F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804493F8(__int64 a1, _BYTE *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000000LL, &v7);
  if ( v4 >= 0 )
  {
    if ( (v7 & 0x40000000) != 0 )
    {
      *a2 = 1;
    }
    else if ( (unsigned int)sub_180204F88(a1) )
    {
      v8 = 0LL;
      sub_18001DEC0(&v8);
      if ( (int)sub_1804430F4(a1, v5, &v8) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 0x40000000LL, &v7);
        if ( v4 >= 0 && (v7 & 0x40000000) != 0 )
          *a2 = 1;
      }
      sub_18001DEC0(&v8);
    }
  }
  return (unsigned int)v4;
}
