/*
 * XREFs of sub_18027A880 @ 0x18027A880
 * Callers:
 *     sub_18027A730 @ 0x18027A730 (sub_18027A730.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027B3B0 @ 0x18027B3B0 (sub_18027B3B0.c)
 */

__int64 __fastcall sub_18027A880(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, char *a5)
{
  char v5; // bl
  int v9; // edi
  int v10; // edx
  char v12; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[7]; // [rsp+21h] [rbp-47h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0;
  v12 = 0;
  v13[0] = 0;
  *a5 = 0;
  v9 = sub_18027B3B0(a1, a2, a3, &v12);
  if ( v9 < 0 )
  {
    v10 = 659;
LABEL_3:
    sub_18006CA9C((int)retaddr, v10, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v9);
    return (unsigned int)v9;
  }
  if ( *a4 )
  {
    v9 = sub_18027B3B0(a1, a2, a4, v13);
    if ( v9 < 0 )
    {
      v10 = 662;
      goto LABEL_3;
    }
  }
  if ( v12 )
  {
    if ( !v13[0] )
      v5 = 1;
  }
  *a5 = v5;
  return 0LL;
}
