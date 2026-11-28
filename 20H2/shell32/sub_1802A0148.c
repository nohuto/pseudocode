/*
 * XREFs of sub_1802A0148 @ 0x1802A0148
 * Callers:
 *     sub_18029C38C @ 0x18029C38C (sub_18029C38C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029BF30 @ 0x18029BF30 (sub_18029BF30.c)
 *     sub_18029C038 @ 0x18029C038 (sub_18029C038.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_1802A02E8 @ 0x1802A02E8 (sub_1802A02E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A0148(__int64 a1, __int64 a2, _OWORD *a3)
{
  __m128 v5; // xmm6
  __m128 v6; // xmm7
  int v7; // ebx
  __int64 *v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, unsigned __int64, _QWORD); // rdi
  RTL_SRWLOCK *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 Ptr; // [rsp+28h] [rbp-29h] BYREF
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-21h] BYREF
  HSTRING string; // [rsp+38h] [rbp-19h] BYREF
  __int64 v18; // [rsp+58h] [rbp+7h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+68h] [rbp+17h] BYREF

  v18 = a2;
  v5 = (__m128)(unsigned int)a2;
  v6 = (__m128)HIDWORD(a2);
  v7 = sub_1802A02E8();
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v8 = (__int64 *)sub_18029BF30(&string);
    v7 = sub_18029C274(*v8, &v18);
    if ( v7 >= 0 )
    {
      v19 = 0LL;
      v9 = v18;
      v10 = *(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v18 + 184LL);
      sub_18001D3AC((__int64 *)&v19);
      v7 = v10(v9, _mm_unpacklo_ps(v5, v6).m128_u64[0], &v19);
      if ( v7 >= 0 )
      {
        v20 = 0LL;
        v7 = sub_18029C038(&v19, &v20);
        if ( v7 >= 0 )
        {
          v11 = *(RTL_SRWLOCK **)(a1 + 248);
          v12 = v20;
          sub_1800CDE94(v11 + 16, &v16);
          if ( v11[10].Ptr != (PVOID)v12 )
          {
            Ptr = v12;
            sub_180021C14(&Ptr);
            Ptr = (__int64)v11[10].Ptr;
            v11[10].Ptr = (PVOID)v12;
            sub_18001D3AC(&Ptr);
          }
          sub_180047E44(&v16);
          v13 = *(_QWORD *)(a1 + 248);
          *(_OWORD *)(v13 + 100) = *a3;
          *(_DWORD *)(v13 + 116) = 0;
          v7 = 0;
        }
        sub_18001D3AC(&v20);
      }
      sub_18001D3AC((__int64 *)&v19);
    }
    sub_18001D3AC(&v18);
  }
  return (unsigned int)v7;
}
