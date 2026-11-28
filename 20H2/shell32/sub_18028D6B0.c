/*
 * XREFs of sub_18028D6B0 @ 0x18028D6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_180290C28 @ 0x180290C28 (sub_180290C28.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028D6B0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = sub_180290D00(a1 - 2);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v6 = sub_18008C458(a2, a3, (__int64)&iid, &v10);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v7 = a1[3];
      if ( v7 != a1[5] || (v6 = sub_180290C28(a1 + 2, v7 + 1), v6 >= 0) )
      {
        v8 = a1[2] + 16 * a1[3]++;
        if ( v8 )
        {
          *(_DWORD *)v8 = -1;
          *(_BYTE *)(v8 + 4) = 1;
          sub_18028D3C8((__int64 *)(v8 + 8), &v10);
        }
      }
    }
    sub_1800E2310(&v10);
  }
  return (unsigned int)v6;
}
