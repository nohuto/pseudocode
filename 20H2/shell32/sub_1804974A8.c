/*
 * XREFs of sub_1804974A8 @ 0x1804974A8
 * Callers:
 *     sub_18039D564 @ 0x18039D564 (sub_18039D564.c)
 *     sub_180454FC8 @ 0x180454FC8 (sub_180454FC8.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18039C958 @ 0x18039C958 (sub_18039C958.c)
 *     sub_180496AA0 @ 0x180496AA0 (sub_180496AA0.c)
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 */

__int64 __fastcall sub_1804974A8(LPCWSTR pszPath)
{
  int v2; // esi
  LPVOID v3; // rax
  void *v4; // rdi
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v10; // rcx
  __int64 v11; // rax

  v2 = -2147024882;
  v3 = sub_1801119B0(0x260uLL);
  if ( v3 )
    v4 = (void *)sub_180496AA0((__int64)v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = sub_180497A3C(v4);
    if ( v2 >= 0 )
    {
      v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
      sub_1800B465C(v6 + 7);
      v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
      DriveNumberW = PathGetDriveNumberW(pszPath);
      sub_18039C958(v8 + 264, DriveNumberW, (__int64)v4);
      v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
    }
    sub_180045DDC((__int64)v4);
  }
  return (unsigned int)v2;
}
