/*
 * XREFs of ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x1801FA1E4
 * Callers:
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x1801E48D4 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x1802AB644 (-ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall _GetSecurityZoneChecker(struct ISecurityZoneChecker **a1, struct ISecurityZoneChecker **ppv)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *ppv = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_SecurityZoneChecker,
               0LL,
               &GUID_7822aba1_e0e5_4e1a_b405_a363ca5d67ac,
               (void **)ppv);
  v3 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6E,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h",
    (const char *)(unsigned int)Instance);
  return v3;
}
