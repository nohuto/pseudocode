/*
 * XREFs of sub_18001514C @ 0x18001514C
 * Callers:
 *     sub_180015080 @ 0x180015080 (sub_180015080.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 *     sub_180109A78 @ 0x180109A78 (sub_180109A78.c)
 * Callees:
 *     sub_1800151EC @ 0x1800151EC (sub_1800151EC.c)
 *     sub_18002556C @ 0x18002556C (sub_18002556C.c)
 *     sub_1800AAD0C @ 0x1800AAD0C (sub_1800AAD0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18001514C(__int64 a1)
{
  int v2; // eax
  void *v3; // rcx
  int v4; // eax
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v8; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  if ( !(unsigned __int8)sub_1800151EC() )
  {
    v8 = 0LL;
    v2 = sub_1800AAD0C(&v8);
    v3 = retaddr;
    if ( v2 < 0 )
    {
      v6 = 79LL;
    }
    else
    {
      v4 = ExtensionProgIdExists(*v8, a1, &v7);
      v3 = retaddr;
      if ( v4 >= 0 )
      {
LABEL_4:
        sub_18002556C(&v8, 0LL);
        return v7 != 0;
      }
      v6 = 81LL;
    }
    sub_1801E13B8(v3, v6, "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h");
    goto LABEL_4;
  }
  if ( (int)ExtensionProgIdExists(0LL, a1, &v7) < 0 )
    sub_1801E13B8(retaddr, 86LL, "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h");
  return v7 != 0;
}
