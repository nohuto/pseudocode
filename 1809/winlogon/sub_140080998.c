/*
 * XREFs of sub_140080998 @ 0x140080998
 * Callers:
 *     sub_140080A08 @ 0x140080A08 (sub_140080A08.c)
 *     sub_140080B6C @ 0x140080B6C (sub_140080B6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 */

__int64 __fastcall sub_140080998(_DWORD *a1, _QWORD *a2)
{
  signed int v2; // ebx
  int v3; // edx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = a1[2];
  if ( v2 )
  {
    if ( v2 != -2147221164 )
    {
      if ( v2 >= 0 )
        return (unsigned int)v2;
      v3 = 157;
LABEL_5:
      sub_14005231C(
        retaddr,
        v3,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
        v2);
      return (unsigned int)v2;
    }
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 56LL))(*(_QWORD *)a1);
    if ( v2 < 0 )
    {
      v3 = 159;
      goto LABEL_5;
    }
  }
  return 0LL;
}
