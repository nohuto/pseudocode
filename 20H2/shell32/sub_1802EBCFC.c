/*
 * XREFs of sub_1802EBCFC @ 0x1802EBCFC
 * Callers:
 *     sub_1802EABB0 @ 0x1802EABB0 (sub_1802EABB0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180299B7C @ 0x180299B7C (sub_180299B7C.c)
 *     sub_1802EC694 @ 0x1802EC694 (sub_1802EC694.c)
 *     sub_1802ED6A8 @ 0x1802ED6A8 (sub_1802ED6A8.c)
 *     sub_1802ED770 @ 0x1802ED770 (sub_1802ED770.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EBCFC(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  int i; // ebp
  _DWORD *v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64); // rdi
  unsigned int *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF

  v4 = -2147467259;
  if ( *(_DWORD *)a2 == *(_DWORD *)(a1 + 36) )
  {
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 20);
    *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 28);
    if ( (*(_BYTE *)(a1 + 56) & 1) != 0
      || (v4 = sub_1802EC694(a1, *(_DWORD *)(a2 + 4), *(_DWORD *)(a2 + 8), *(_DWORD *)(a2 + 12), *(_QWORD *)(a2 + 48)),
          v4 >= 0) )
    {
      v4 = sub_1802ED6A8(a1, *(unsigned int *)(a2 + 4));
      if ( v4 >= 0 )
      {
        if ( !*(_DWORD *)(a2 + 16) )
          v4 = sub_1802ED770(a1, 1LL, *(_QWORD *)(a1 + 72), a2);
        if ( v4 >= 0 )
        {
          v4 = sub_1802ED770(a1, 0LL, *(_QWORD *)(a1 + 72), a2);
          if ( v4 >= 0 )
          {
            v15 = 0LL;
            v7 = sub_180299B7C(*(_QWORD *)(a1 + 16), v5, v6, (__int64)&v15);
            for ( i = 0; ; ++i )
            {
              v4 = v7;
              if ( v7 < 0 )
                break;
              v9 = *(_DWORD **)(a1 + 80);
              v10 = v9 ? *v9 : 0;
              if ( i >= v10 )
                break;
              v11 = v15;
              v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 296LL);
              v13 = (unsigned int *)sub_1800A0920((__int64)v9, i);
              v7 = v12(v11, *v13, 1LL);
            }
            sub_180005630(&v15);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
