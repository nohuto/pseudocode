/*
 * XREFs of sub_1802CC58C @ 0x1802CC58C
 * Callers:
 *     sub_1802CC434 @ 0x1802CC434 (sub_1802CC434.c)
 *     sub_1802CC524 @ 0x1802CC524 (sub_1802CC524.c)
 *     sub_1802CE140 @ 0x1802CE140 (sub_1802CE140.c)
 *     sub_180389B5C @ 0x180389B5C (sub_180389B5C.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1802CC58C(__int64 a1)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1[0] = a1;
    v1[1] = L"Microsoft.Windows.ControlPanel";
    STORAGE_SHAddToRecentDocs(5u, v1);
  }
}
