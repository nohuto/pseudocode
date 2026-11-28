/*
 * XREFs of sub_180434AF8 @ 0x180434AF8
 * Callers:
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802117E0 @ 0x1802117E0 (sub_1802117E0.c)
 */

__int64 __fastcall sub_180434AF8(__int64 a1, void **a2)
{
  unsigned int v3; // ebp
  unsigned int *v4; // rdi
  unsigned __int64 v5; // rcx
  LPITEMIDLIST *v6; // rsi
  unsigned int i; // ebx
  LPITEMIDLIST v8; // rax
  unsigned int *v10; // [rsp+20h] [rbp-48h] BYREF
  STGMEDIUM v11; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  memset(&v11, 0, sizeof(v11));
  v3 = 0;
  if ( (int)sub_180005DE8(a1, (__int64)&v11, (__int64)&v10) >= 0 )
  {
    v4 = v10;
    v5 = *v10;
    *a2 = 0LL;
    if ( is_mul_ok(v5, 8uLL) && (int)sub_1800A6F0C(v5, 1, 8 * v5, a2) >= 0 )
    {
      v6 = (LPITEMIDLIST *)*a2;
      for ( i = 0; i < *v4; ++i )
      {
        v8 = sub_1802117E0(v4, i);
        if ( v8 )
        {
          ++v3;
          *v6++ = v8;
        }
      }
    }
    sub_180005D84(v5, &v11);
  }
  return v3;
}
