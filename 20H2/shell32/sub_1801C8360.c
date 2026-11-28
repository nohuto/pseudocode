/*
 * XREFs of sub_1801C8360 @ 0x1801C8360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 */

__int64 __fastcall sub_1801C8360(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  int DriveNumberW; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( (int)sub_1801D25E0(a1 + 20, &v6) >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(a2);
    return v6 == DriveNumberW;
  }
  return v3;
}
