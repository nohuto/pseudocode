/*
 * XREFs of sub_1803EAB48 @ 0x1803EAB48
 * Callers:
 *     sub_1803ECA98 @ 0x1803ECA98 (sub_1803ECA98.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022FEC8 @ 0x18022FEC8 (sub_18022FEC8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803EAB48(__int64 a1, LPVOID *a2)
{
  int (__fastcall *v4)(__int64, __int64, LPVOID *); // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, LPVOID *); // rdi
  int v9; // eax
  bool v11; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v13 = 0LL;
  v4 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL);
  sub_180058D2C(&v13, 0LL);
  if ( v4(a1, 2147844096LL, &v13) < 0 )
    goto LABEL_14;
  v14 = 0LL;
  v5 = sub_18022FEC8((__int64)v13, &v11, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v14;
    if ( v11 )
    {
      pv = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 216LL);
      sub_180058D2C(&pv, 0LL);
      v9 = v8(v7, &pv);
      v6 = v9;
      if ( v9 < 0 )
      {
        sub_18006CA9C((int)retaddr, 181, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v9);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_8;
      }
      if ( pv )
        *a2 = pv;
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_14:
    v6 = 0;
    goto LABEL_15;
  }
  sub_18006CA9C((int)retaddr, 177, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v5);
  v7 = v14;
LABEL_8:
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_15:
  if ( v13 )
    CoTaskMemFree(v13);
  return v6;
}
