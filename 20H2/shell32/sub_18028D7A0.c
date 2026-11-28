/*
 * XREFs of sub_18028D7A0 @ 0x18028D7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_180290C28 @ 0x180290C28 (sub_180290C28.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028D7A0(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // r9d
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_180290D00(a1 - 2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v6 = (**a2)(a2, &iid, &v12);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v9 = a1[3];
      if ( v9 != a1[5] || (v5 = sub_180290C28(a1 + 2, v9 + 1), v5 >= 0) )
      {
        v10 = a1[2] + 16 * a1[3]++;
        if ( v10 )
        {
          *(_DWORD *)v10 = -1;
          *(_BYTE *)(v10 + 4) = 1;
          sub_18028D3C8((__int64 *)(v10 + 8), &v12);
        }
        v5 = 0;
        goto LABEL_13;
      }
      v7 = v5;
      v8 = 88;
    }
    else
    {
      v7 = v6;
      v8 = 87;
    }
    sub_18006CA9C(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      v7);
LABEL_13:
    sub_1800E2310(&v12);
    return (unsigned int)v5;
  }
  sub_18006CA9C(
    (int)retaddr,
    83,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
    v4);
  return (unsigned int)v5;
}
