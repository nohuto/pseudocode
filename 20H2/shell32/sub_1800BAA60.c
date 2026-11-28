/*
 * XREFs of sub_1800BAA60 @ 0x1800BAA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AF9F4 @ 0x1800AF9F4 (sub_1800AF9F4.c)
 *     sub_1800BAB50 @ 0x1800BAB50 (sub_1800BAB50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BAA60(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v8; // edx
  void *v9; // [rsp+38h] [rbp-28h] BYREF
  char v10; // [rsp+40h] [rbp-20h]
  _WORD v11[2]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v12[4]; // [rsp+4Ch] [rbp-14h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)(a1 + 24) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _WORD *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 16, 8LL, v11);
  v5 = v4;
  if ( v4 < 0 )
    sub_18006CA9C((int)retaddr, 60, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v4);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 24;
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a1 + 48) + 32LL) )
  {
    v11[0] = -1;
    v6 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v11, 2LL, v12);
    v5 = v6;
    if ( v6 < 0 )
      sub_18006CA9C(
        (int)retaddr,
        60,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v6);
    else
      v5 = 0;
    if ( v5 < 0 )
    {
      v8 = 30;
    }
    else
    {
      v5 = sub_1800BAB50(*(_QWORD *)(a1 + 48) + 16LL, v11[0], a1 + 16);
      if ( v5 >= 0 )
        return 0LL;
      v8 = 31;
    }
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
    v5 = sub_1800AF9F4(a2, &v9);
    if ( v10 )
      sub_180058D2C((void **)(a1 + 32), v9);
    if ( v5 >= 0 )
      return 0LL;
    v8 = 36;
  }
  sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp", v5);
  return (unsigned int)v5;
}
