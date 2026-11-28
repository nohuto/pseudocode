/*
 * XREFs of sub_180313120 @ 0x180313120
 * Callers:
 *     sub_1803127F4 @ 0x1803127F4 (sub_1803127F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180313120(__int64 a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (int)sub_180300F34((_QWORD *)(a1 + 144), &v4) >= 0 )
  {
    v2 = 0LL;
    if ( v5 )
    {
      v3 = v4;
      do
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 8 * v2) + 240LL))(*(_QWORD *)(v3 + 8 * v2))
          && !*(_BYTE *)(a1 + 384)
          && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v3 + 8 * v2) + 72LL))(
               *(_QWORD *)(v3 + 8 * v2),
               a1 + 380) >= 0 )
        {
          *(_BYTE *)(a1 + 384) = 1;
        }
        ++v2;
      }
      while ( v2 < v5 );
    }
  }
  sub_180309C00((__int64)&v4);
}
