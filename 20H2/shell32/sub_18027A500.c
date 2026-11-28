/*
 * XREFs of sub_18027A500 @ 0x18027A500
 * Callers:
 *     sub_18027B568 @ 0x18027B568 (sub_18027B568.c)
 *     SHELL32_945 @ 0x18027D190 (SHELL32_945.c)
 * Callees:
 *     sub_180086FA0 @ 0x180086FA0 (sub_180086FA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

char __fastcall sub_18027A500(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int v1; // eax
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  IID v7; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0LL;
  v1 = sub_180086FA0(a1, &v7);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = *(_QWORD *)&v7.Data1 - 0x4E5A0E07B2952B16LL;
    if ( *(_QWORD *)&v7.Data1 == 0x4E5A0E07B2952B16LL )
      v3 = *(_QWORD *)v7.Data4 + 0x51B346D33AA76C47LL;
    if ( !v3 )
      return 1;
    v4 = *(_QWORD *)&v7.Data1 - 0x45002F961BEF2128LL;
    if ( *(_QWORD *)&v7.Data1 == 0x45002F961BEF2128LL )
      v4 = *(_QWORD *)v7.Data4 + 0x4D63FB3F72F68346LL;
    if ( !v4 )
      return 1;
    v5 = *(_QWORD *)&v7.Data1 - 0x450AD93304731B67LL;
    if ( *(_QWORD *)&v7.Data1 == 0x450AD93304731B67LL )
      v5 = *(_QWORD *)v7.Data4 + 0x1F76BD132B51970LL;
    if ( !v5 )
      return 1;
  }
  else
  {
    sub_1801E13B8((int)retaddr, 121, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v1);
  }
  return v2;
}
