/*
 * XREFs of sub_18022F280 @ 0x18022F280
 * Callers:
 *     sub_18022FEC8 @ 0x18022FEC8 (sub_18022FEC8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022F280(__int64 a1, bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 168LL))(a1, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = (v6 & 2) != 0;
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 56, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v3);
    return v4;
  }
}
