/*
 * XREFs of sub_1804A07E0 @ 0x1804A07E0
 * Callers:
 *     sub_1804A0880 @ 0x1804A0880 (sub_1804A0880.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800653E0 @ 0x1800653E0 (sub_1800653E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2454 @ 0x1801E2454 (sub_1801E2454.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804A07E0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v1; // bl
  GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+30h] [rbp-38h]
  ULONG v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( (int)sub_1800653E0(&v6, a1, 8u) >= 0 )
  {
    v5 = 0;
    fmtid = stru_1805F5A80.fmtid;
    v4 = 13;
    if ( (int)sub_1801E2454(&v6, (__int128 *)&fmtid, &v5) >= 0 )
      v1 = (v5 & 0x1000) != 0;
  }
  sub_18001D3AC(&v6);
  return v1;
}
