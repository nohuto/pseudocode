/*
 * XREFs of sub_18007FA00 @ 0x18007FA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007A210 @ 0x18007A210 (sub_18007A210.c)
 *     sub_1800811DC @ 0x1800811DC (sub_1800811DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007FA00(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v11; // edx
  int v12; // r9d
  int v13; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  sub_1800811DC(a1, &pv);
  if ( pv )
  {
    v7 = sub_18007A210(*(_QWORD *)(a1 + 16), a3, a2, v6, (__int64)pv);
    v8 = v7;
    if ( v7 < 0 )
    {
      v12 = v7;
      v11 = 10;
      goto LABEL_13;
    }
    v13 = *(_DWORD *)(a1 + 32);
    if ( a2
      && (v9 = (*(__int64 (__fastcall **)(__int64, int *, __int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, &v13, 4LL, v15),
          v8 = v9,
          v9 < 0) )
    {
      sub_18006CA9C(
        (int)retaddr,
        17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v9);
    }
    else
    {
      v8 = 0;
    }
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v11 = 11;
  }
  else
  {
    v8 = -2147024882;
    v11 = 9;
  }
  v12 = v8;
LABEL_13:
  sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp", v12);
LABEL_8:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v8;
}
