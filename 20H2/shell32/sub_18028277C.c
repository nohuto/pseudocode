/*
 * XREFs of sub_18028277C @ 0x18028277C
 * Callers:
 *     sub_180283668 @ 0x180283668 (sub_180283668.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180283358 @ 0x180283358 (sub_180283358.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028277C(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  int v5; // edx
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(__int64, _QWORD, const IID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // edx
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v14);
  if ( v4 < 0 )
  {
    v5 = 494;
LABEL_3:
    sub_18006CA9C(
      (int)retaddr,
      v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\propapply.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = sub_180283358(a2, v14);
  if ( v4 < 0 )
  {
    v5 = 495;
    goto LABEL_3;
  }
  v7 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v15 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 32LL);
      sub_18001D3AC(&v15);
      v9 = v8(a1, v7, &stru_18060E0F0, &v15);
      v4 = v9;
      if ( v9 < 0 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 32LL))(v15, &v16);
      v4 = v9;
      if ( v9 < 0 )
      {
        v13 = 501;
        goto LABEL_19;
      }
      v10 = a2[1];
      if ( v10 == a2[3] )
      {
        v4 = sub_180283358(a2, v10 + 1);
        if ( v4 < 0 )
        {
          v12 = v4;
          v13 = 502;
          goto LABEL_20;
        }
      }
      v11 = *a2 + 20 * a2[1]++;
      if ( v11 )
      {
        *(_OWORD *)v11 = v16;
        *(_DWORD *)(v11 + 16) = v17;
      }
      sub_18001D3AC(&v15);
      if ( ++v7 >= v14 )
        return 0LL;
    }
    v13 = 499;
LABEL_19:
    v12 = v9;
LABEL_20:
    sub_18006CA9C(
      (int)retaddr,
      v13,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\propapply.cpp",
      v12);
    sub_18001D3AC(&v15);
    return (unsigned int)v4;
  }
  return 0LL;
}
