/*
 * XREFs of sub_180326BB8 @ 0x180326BB8
 * Callers:
 *     sub_180061D94 @ 0x180061D94 (sub_180061D94.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800653E0 @ 0x1800653E0 (sub_1800653E0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2454 @ 0x1801E2454 (sub_1801E2454.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180326BB8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), ULONG *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  GUID fmtid; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  v9 = 0LL;
  v3 = sub_1800653E0(&v9, a1, 8u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    fmtid = stru_1805F5A80.fmtid;
    v8 = 13;
    v3 = sub_1801E2454(&v9, (__int128 *)&fmtid, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 225;
  }
  else
  {
    v5 = 224;
  }
  sub_18006CA9C((int)retaddr, v5, (int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", v3);
LABEL_7:
  sub_18001D3AC(&v9);
  return v4;
}
