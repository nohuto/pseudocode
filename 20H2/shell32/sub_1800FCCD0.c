/*
 * XREFs of sub_1800FCCD0 @ 0x1800FCCD0
 * Callers:
 *     sub_18002E810 @ 0x18002E810 (sub_18002E810.c)
 *     sub_1800F9F30 @ 0x1800F9F30 (sub_1800F9F30.c)
 *     sub_1800FCC4C @ 0x1800FCC4C (sub_1800FCC4C.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180222868 @ 0x180222868 (sub_180222868.c)
 *     sub_180263EB0 @ 0x180263EB0 (sub_180263EB0.c)
 *     SHGetDriveMedia @ 0x1802B59F0 (SHGetDriveMedia.c)
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FCCD0(volatile signed __int32 *a1, volatile signed __int32 **a2)
{
  int v4; // eax
  unsigned int v5; // r8d

  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 560LL))(a1);
  v5 = 0;
  if ( v4 )
  {
    *a2 = a1;
    _InterlockedIncrement(a1 + 12);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147467262;
  }
  return v5;
}
