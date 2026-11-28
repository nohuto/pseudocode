/*
 * XREFs of sub_1802A72F0 @ 0x1802A72F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A5FE0 @ 0x1802A5FE0 (sub_1802A5FE0.c)
 *     sub_1802A651C @ 0x1802A651C (sub_1802A651C.c)
 *     sub_1802A6814 @ 0x1802A6814 (sub_1802A6814.c)
 *     sub_1802A782C @ 0x1802A782C (sub_1802A782C.c)
 *     sub_1802A78BC @ 0x1802A78BC (sub_1802A78BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A72F0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  int v6; // esi
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147024882;
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
  {
    if ( a2 )
      return 2147500033LL;
    v8 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      v3 = sub_1802A5FE0(a1 + 88, v8);
      if ( v3 >= 0 )
      {
        *(_DWORD *)(a1 + 176) = 2;
        v6 = sub_1802A6814(a1 + 88, a1, 0LL);
        *(_DWORD *)(a1 + 176) = 0;
        if ( v6 < 0 )
        {
          *(_DWORD *)(a1 + 176) = 1;
          v7 = sub_1802A6814(a1 + 16, a1, 0LL);
          *(_DWORD *)(a1 + 176) = 0;
          if ( v7 >= 0 )
          {
            sub_1802A782C(a1);
            if ( v6 == -2147467260 )
              v6 = -2147467259;
            v3 = v6;
          }
          else
          {
            sub_1802A651C(a1 + 16, 0LL);
            sub_1802A651C(a1 + 88, 0LL);
            v3 = -2147467260;
          }
        }
        else
        {
          sub_1802A78BC(a1);
          v3 = 0;
        }
      }
    }
    sub_1800E2310(&v8);
  }
  return (unsigned int)v3;
}
