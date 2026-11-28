/*
 * XREFs of sub_180263BE8 @ 0x180263BE8
 * Callers:
 *     sub_18025E100 @ 0x18025E100 (sub_18025E100.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025D6E8 @ 0x18025D6E8 (sub_18025D6E8.c)
 *     sub_180263CD8 @ 0x180263CD8 (sub_180263CD8.c)
 *     sub_180265664 @ 0x180265664 (sub_180265664.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180263BE8(__int64 a1, IUnknown *a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+3Ch] [rbp-14h] BYREF
  int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v8 = 0LL;
  v5 = sub_18025D6E8(a2, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 56LL))(v8, &v9);
    if ( v5 >= 0 )
    {
      if ( v9 <= 1 )
      {
        if ( v9 == 1 )
        {
          v5 = sub_180265664(a2, v8, &v11, &v12, &v10);
          if ( v5 >= 0 && v10 && (((v11 - 2) & 0xFFFFFFFD) == 0 || v11 == 1 && v12 != 4) )
            *a3 = 0;
        }
      }
      else
      {
        v5 = sub_180263CD8(v6, v8, v9, a3);
      }
    }
  }
  sub_180005630(&v8);
  return (unsigned int)v5;
}
