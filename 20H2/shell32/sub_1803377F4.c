/*
 * XREFs of sub_1803377F4 @ 0x1803377F4
 * Callers:
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 *     sub_18033A2B0 @ 0x18033A2B0 (sub_18033A2B0.c)
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803377F4(__int64 a1)
{
  int v2; // ebp
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64, const IID *, __int64 *); // rdi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 104) )
  {
    *(_BYTE *)(a1 + 104) = 1;
    if ( *(_DWORD *)(a1 + 44) == 1 )
    {
      v8 = 0LL;
      sub_18001D3AC(&v8);
      v3 = sub_18001D04C(*(_QWORD *)(a1 + 64), 0LL, (__int64)&stru_1805F4700, &v8);
      v4 = v3;
      if ( v3 < 0 )
      {
        sub_18006CA9C((int)retaddr, 813, (int)"shell\\shell32\\docprop.cpp", v3);
        sub_18001D3AC(&v8);
        return v4;
      }
      v9 = 0LL;
      v6 = v8;
      v7 = *(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v8 + 64LL);
      sub_18001D3AC(&v9);
      LOBYTE(v2) = v7(v6, 2147483650LL, &stru_1805F4710, &v9) >= 0;
      *(_DWORD *)(a1 + 96) = v2;
      sub_18001D3AC(&v9);
      sub_18001D3AC(&v8);
    }
  }
  return 0LL;
}
