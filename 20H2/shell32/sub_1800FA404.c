/*
 * XREFs of sub_1800FA404 @ 0x1800FA404
 * Callers:
 *     sub_1800F9DE0 @ 0x1800F9DE0 (sub_1800F9DE0.c)
 *     sub_18039CB14 @ 0x18039CB14 (sub_18039CB14.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180353178 @ 0x180353178 (sub_180353178.c)
 */

void __fastcall sub_1800FA404(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // ebx
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 0x1A; ++i )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1124) )
      break;
    if ( _bittest((const int *)&LogicalDrives, i) )
    {
      if ( Parameter )
        sub_1800B465C(Parameter);
      v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
      v7 = (_QWORD *)sub_1800FB4AC(v5 + 264, i, v6);
      if ( !v7 || !*v7 )
      {
        v9 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(&pszPath, v8);
        if ( GetDriveTypeW(v9) != 4 )
          sub_180353178(&pszPath);
      }
      if ( Parameter )
        LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    }
  }
}
