/*
 * XREFs of sub_1803F48F0 @ 0x1803F48F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F5070 @ 0x1803F5070 (sub_1803F5070.c)
 *     sub_1803F51EC @ 0x1803F51EC (sub_1803F51EC.c)
 *     sub_1803F5614 @ 0x1803F5614 (sub_1803F5614.c)
 *     sub_1803F56DC @ 0x1803F56DC (sub_1803F56DC.c)
 *     sub_1803F5794 @ 0x1803F5794 (sub_1803F5794.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1803F48F0(__int64 a1)
{
  __int64 v2; // r8
  HRESULT v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  void *ppv[2]; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h]

  v10 = 0LL;
  sub_18001D3AC(&v10);
  v3 = sub_1803F56DC(a1, 0LL, v2, &v10);
  if ( v3 >= 0 )
  {
    lpString1 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    sub_1800B14A0((__int64)&lpString1);
    v16 = -1LL;
    v17 = -1LL;
    v3 = sub_1803F5794(v4, v10, &xmmword_1805F68D0, &lpString1);
    if ( v3 >= 0 )
    {
      if ( CompareStringOrdinal(
             lpString1,
             -1,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             -1,
             1) == 2 )
      {
        v3 = sub_1803F5614(v5, v10, v6, ppv);
        if ( v3 == -2147023728 )
        {
          *(_OWORD *)ppv = xmmword_18062D500;
          v3 = 0;
        }
        if ( v3 >= 0 )
        {
          v11 = 0LL;
          v12 = 0LL;
          v13 = 0LL;
          sub_1800B14A0((__int64)&v11);
          v12 = -1LL;
          v13 = -1LL;
          v3 = sub_1803F5794(v7, v10, &xmmword_1806029F0, &v11);
          if ( v3 == -2147023728 )
            v3 = 0;
          if ( v3 >= 0 )
            v3 = sub_1803F51EC(a1, v11, v10, ppv);
          sub_1800B14A0((__int64)&v11);
        }
      }
      else
      {
        ppv[0] = 0LL;
        v3 = PSCreateMemoryPropertyStore(&stru_1805F4710, ppv);
        if ( v3 >= 0 )
        {
          LOWORD(v11) = 31;
          v12 = (__int64)lpString1;
          v3 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppv[0] + 48LL))(
                 ppv[0],
                 &xmmword_1805F68D0,
                 &v11);
          if ( v3 >= 0 )
          {
            v11 = 0LL;
            v12 = 0LL;
            v13 = 0LL;
            sub_1800B14A0((__int64)&v11);
            v12 = -1LL;
            v13 = -1LL;
            sub_1803F5794(v8, v10, &xmmword_1806029F0, &v11);
            v3 = sub_1803F5070(a1, lpString1, v11, ppv[0]);
            sub_1800B14A0((__int64)&v11);
          }
        }
        sub_180026244((__int64 *)ppv);
      }
    }
    sub_1800B14A0((__int64)&lpString1);
  }
  sub_18001D3AC(&v10);
  return (unsigned int)v3;
}
