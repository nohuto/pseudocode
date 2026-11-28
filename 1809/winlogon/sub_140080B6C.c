/*
 * XREFs of sub_140080B6C @ 0x140080B6C
 * Callers:
 *     sub_14002AE90 @ 0x14002AE90 (sub_14002AE90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_140080634 @ 0x140080634 (sub_140080634.c)
 *     sub_140080858 @ 0x140080858 (sub_140080858.c)
 *     sub_140080998 @ 0x140080998 (sub_140080998.c)
 */

__int64 __fastcall sub_140080B6C(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  signed int v6; // eax
  int v7; // edx
  __int64 retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF
  __int64 *v12; // [rsp+48h] [rbp+20h] BYREF

  v10 = a2;
  *a3 = 0;
  v12 = 0LL;
  v4 = sub_140080998(a1, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v6 = sub_140080634((__int64)&v10, v12, &v11);
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( !v11
        || (v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 80LL))(v11, a3), v5 = v6, v6 >= 0) )
      {
        v5 = 0;
        goto LABEL_10;
      }
      v7 = 200;
    }
    else
    {
      v7 = 197;
    }
    sub_14005231C(
      retaddr,
      v7,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      v6);
LABEL_10:
    sub_140080858(&v11);
    goto LABEL_11;
  }
  sub_14005231C(
    retaddr,
    185,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
    v4);
LABEL_11:
  sub_140080858((__int64 *)&v12);
  return v5;
}
