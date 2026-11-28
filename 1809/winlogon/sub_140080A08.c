/*
 * XREFs of sub_140080A08 @ 0x140080A08
 * Callers:
 *     sub_14002AE90 @ 0x14002AE90 (sub_14002AE90.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_140080858 @ 0x140080858 (sub_140080858.c)
 *     sub_140080950 @ 0x140080950 (sub_140080950.c)
 *     sub_140080998 @ 0x140080998 (sub_140080998.c)
 */

__int64 __fastcall sub_140080A08(_DWORD *a1, const WCHAR *a2, _DWORD *a3)
{
  signed int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  signed int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 retaddr; // [rsp+88h] [rbp+28h]

  *a3 = 0;
  v13 = 0LL;
  v5 = sub_140080998(a1, &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v13;
    v8 = -1LL;
    v12 = 0LL;
    v15 = 0LL;
    do
      ++v8;
    while ( a2[v8] );
    if ( v8 > 0xFFFFFFFF )
    {
      RaiseException(v8 > 0xFFFFFFFF ? 0x80070216 : 0, 1u, 0, 0LL);
      __debugbreak();
    }
    if ( (int)v8 + 1 < (unsigned int)v8 )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      __debugbreak();
    }
    sub_140080950(&hstringHeader, a2, v8 + 1, v8);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v15, &v12);
    v6 = v9;
    if ( v9 >= 0 )
    {
      if ( !v12
        || (v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v12 + 80LL))(v12, a3), v6 = v9, v9 >= 0) )
      {
        v6 = 0;
        goto LABEL_17;
      }
      v10 = 212;
    }
    else
    {
      v10 = 210;
    }
    sub_14005231C(
      retaddr,
      v10,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      v9);
LABEL_17:
    sub_140080858(&v12);
    goto LABEL_18;
  }
  sub_14005231C(
    retaddr,
    208,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
    v5);
LABEL_18:
  sub_140080858(&v13);
  return v6;
}
