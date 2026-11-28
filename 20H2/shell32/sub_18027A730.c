/*
 * XREFs of sub_18027A730 @ 0x18027A730
 * Callers:
 *     sub_1800F6664 @ 0x1800F6664 (sub_1800F6664.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180086204 @ 0x180086204 (sub_180086204.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802799BC @ 0x1802799BC (sub_1802799BC.c)
 *     sub_180279B40 @ 0x180279B40 (sub_180279B40.c)
 *     sub_18027A880 @ 0x18027A880 (sub_18027A880.c)
 *     sub_18027B568 @ 0x18027B568 (sub_18027B568.c)
 */

__int64 __fastcall sub_18027A730(LPVOID *a1, IUnknown *a2, __int64 a3, _QWORD *a4, char *a5)
{
  char v6; // bl
  __int64 v10; // rcx
  char v11; // di
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  int v16; // edi
  int v17; // edx
  char v18; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v19[7]; // [rsp+31h] [rbp-57h] BYREF
  IID v20; // [rsp+38h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0;
  *a5 = 0;
  if ( !(unsigned int)sub_180086204((__int64)a2) )
  {
LABEL_12:
    v6 = 1;
LABEL_13:
    *a5 = v6;
    return 0LL;
  }
  if ( (int)sub_180279B40(a1, (__int64)a2, &v20) >= 0 || (int)sub_1802799BC(a1, a2, &v20) >= 0 )
  {
    v16 = sub_18027A880((_DWORD)a1, (unsigned int)&v20, a3, (_DWORD)a4, (__int64)a5);
    if ( v16 < 0 )
    {
      v17 = 708;
      goto LABEL_17;
    }
    return 0LL;
  }
  v19[0] = 0;
  v18 = 0;
  v11 = 0;
  v12 = sub_18027B568(v10, a2, a3, v19);
  v14 = v12;
  if ( v12 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      716,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v12);
    return v14;
  }
  if ( !*a4 )
  {
LABEL_10:
    if ( !v19[0] || v11 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v16 = sub_18027B568(v13, a2, a4, &v18);
  if ( v16 >= 0 )
  {
    v11 = v18;
    goto LABEL_10;
  }
  v17 = 719;
LABEL_17:
  sub_18006CA9C((int)retaddr, v17, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v16);
  return (unsigned int)v16;
}
