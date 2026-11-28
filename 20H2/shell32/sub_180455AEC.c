/*
 * XREFs of sub_180455AEC @ 0x180455AEC
 * Callers:
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800F9EFC @ 0x1800F9EFC (sub_1800F9EFC.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_18010C8B8 @ 0x18010C8B8 (sub_18010C8B8.c)
 *     sub_18039D728 @ 0x18039D728 (sub_18039D728.c)
 *     sub_180454380 @ 0x180454380 (sub_180454380.c)
 *     sub_180454F08 @ 0x180454F08 (sub_180454F08.c)
 */

__int64 __fastcall sub_180455AEC(const WCHAR *dwItem1)
{
  int v2; // esi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(dwItem1);
  sub_1800B465C(v3 + 7);
  if ( sub_1800FB2E4((__int64)dwItem1) )
  {
    v12 = 0LL;
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
    DriveNumberW = PathGetDriveNumberW(dwItem1);
    v7 = sub_1800F9EFC(v5 + 264, DriveNumberW);
    sub_180454380(&v12, v7);
    if ( !v12 || !sub_18004640C(v12) )
      v2 = 0;
    sub_18010C8B8(&v12);
  }
  v8 = sub_18039D728(dwItem1);
  v10 = Global_WindowsStorage_Untyped_MountPoint(v9);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  if ( v8 >= 0 && v2 )
    sub_180454F08(dwItem1);
  return (unsigned int)v8;
}
