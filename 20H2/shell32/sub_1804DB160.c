/*
 * XREFs of sub_1804DB160 @ 0x1804DB160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DB420 @ 0x1804DB420 (sub_1804DB420.c)
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 *     sub_1804DBFD4 @ 0x1804DBFD4 (sub_1804DBFD4.c)
 *     sub_1804DC1C0 @ 0x1804DC1C0 (sub_1804DC1C0.c)
 *     sub_1804DC254 @ 0x1804DC254 (sub_1804DC254.c)
 *     sub_1804DC484 @ 0x1804DC484 (sub_1804DC484.c)
 *     sub_1804DC5C0 @ 0x1804DC5C0 (sub_1804DC5C0.c)
 *     sub_1804DC674 @ 0x1804DC674 (sub_1804DC674.c)
 */

__int64 __fastcall sub_1804DB160(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  _DWORD *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = sub_1804DC1C0();
    if ( v4 >= 0 )
    {
      v5 = *a2;
      v12 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(v5 + 40))(a2, 0LL, 1LL, &v12);
      if ( v4 >= 0 )
      {
        v4 = sub_1804DC5C0(a1 - 24, a2, 0LL);
        if ( v4 >= 0 )
        {
          v4 = sub_1804DC484(a1 - 24, a2, 0LL);
          if ( v4 >= 0 )
          {
            v4 = sub_1804DC254(a1 - 24, a2, 0LL);
            if ( v4 >= 0 )
            {
              v4 = sub_1804DC674(a1 - 24, a2, 0LL);
              if ( v4 >= 0 )
              {
                v4 = -2147467261;
                if ( (unsigned __int8)sub_1804DBFD4(a1 - 24) )
                {
                  v6 = *(_DWORD **)(a1 + 1024);
                  sub_1804DB420(v6);
                  *v6 |= 0x8000u;
                  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*a2 + 40))(
                         a2,
                         (unsigned int)v12,
                         0LL,
                         0LL);
                  if ( v4 >= 0 )
                  {
                    LOBYTE(v7) = 1;
                    v4 = sub_1804DC5C0(a1 - 24, a2, v7);
                    if ( v4 >= 0 )
                    {
                      LOBYTE(v8) = 1;
                      v4 = sub_1804DC484(a1 - 24, a2, v8);
                      if ( v4 >= 0 )
                      {
                        LOBYTE(v9) = 1;
                        v4 = sub_1804DC254(a1 - 24, a2, v9);
                        if ( v4 >= 0 )
                        {
                          LOBYTE(v10) = 1;
                          v4 = sub_1804DC674(a1 - 24, a2, v10);
                          if ( v4 >= 0 )
                            v4 = sub_1804DBE54(a1 - 24);
                        }
                      }
                    }
                  }
                  **(_DWORD **)(a1 + 1024) &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
