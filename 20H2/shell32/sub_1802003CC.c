/*
 * XREFs of sub_1802003CC @ 0x1802003CC
 * Callers:
 *     sub_1801FAB84 @ 0x1801FAB84 (sub_1801FAB84.c)
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_1801EB884 @ 0x1801EB884 (sub_1801EB884.c)
 */

__int64 __fastcall sub_1802003CC(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 800) & 0x2000) != 0 )
  {
    sub_1800DE7B0((__int64 *)(a1 + 1048));
    sub_1800DE7B0((__int64 *)(a1 + 1056));
  }
  v3 = sub_18005FBE0(a1, 1, &v7);
  if ( v3 < 0 )
  {
    if ( v3 == -2147023728 )
      return 0;
  }
  else
  {
    if ( (int)sub_1801EAE10(v7, (__int64)&v9) >= 0 )
    {
      v4 = v9;
      if ( v9 <= 0x10 )
      {
        v2 = 0;
        v5 = 0;
        while ( v5 < v4 )
        {
          if ( (int)sub_18001D04C(v7, v5, (__int64)&stru_1805F4700, &v8) < 0 )
          {
            v2 = 1;
          }
          else
          {
            v2 = sub_1801EB884(v8);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          ++v5;
          if ( v2 )
            break;
          v4 = v9;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v2;
}
