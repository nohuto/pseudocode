/*
 * XREFs of sub_180409900 @ 0x180409900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_18008A82C @ 0x18008A82C (sub_18008A82C.c)
 *     sub_18008A8E0 @ 0x18008A8E0 (sub_18008A8E0.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180409900(__int64 a1)
{
  int v2; // ebx
  unsigned int *v3; // rsi
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF

  sub_18008A82C(*(unsigned int *)(a1 + 92), (__int64)&unk_1806427B8, (unsigned int *)(a1 + 96));
  v9 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v2 = sub_1800D5178((__int64 *)(a1 + 72), &stru_1805F5500, (LPVOID *)&v9, 1);
    if ( v2 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 112) )
      {
        v8 = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &v8);
        if ( v2 >= 0 )
        {
          v10 = 1;
          v7 = v8;
          sub_18001DEC0((__int64 *)(a1 + 80));
          v2 = sub_180028A98((__int64 *)(a1 + 80), (__int64)&stru_1805F46A0, &v7, &v10);
        }
        sub_180005630(&v8);
      }
      else
      {
        v3 = (unsigned int *)(a1 + 88);
        v2 = sub_1801EAE10(v9, a1 + 88);
        if ( v2 >= 0 )
        {
          v4 = *v3;
          if ( *v3 >= *(_DWORD *)(a1 + 116) )
            v4 = *(_DWORD *)(a1 + 116);
          *v3 = 0;
          v5 = 0;
          do
          {
            if ( v5 >= v4 )
              break;
            v8 = 0LL;
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, v5, &v8);
            if ( v2 >= 0 )
              ++*v3;
            sub_180005630(&v8);
            ++v5;
          }
          while ( v2 >= 0 );
        }
      }
    }
  }
  else
  {
    v2 = -2147467259;
  }
  sub_18008A8E0(*(unsigned int *)(a1 + 92), (__int64)&unk_1806427B8, *(_DWORD *)(a1 + 96));
  sub_180005630(&v9);
  return (unsigned int)v2;
}
