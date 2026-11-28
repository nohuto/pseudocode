/*
 * XREFs of sub_18039D400 @ 0x18039D400
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 *     sub_180454FC8 @ 0x180454FC8 (sub_180454FC8.c)
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039D564 @ 0x18039D564 (sub_18039D564.c)
 *     sub_180497594 @ 0x180497594 (sub_180497594.c)
 */

__int64 __fastcall sub_18039D400(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1104)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1124) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    v5 = sub_1800A86B0(8);
    *(_QWORD *)(v4 + 232) = v5;
    if ( v5 )
    {
      v1 = sub_18039D564(1LL);
      if ( v1 >= 0 )
      {
        v1 = sub_18039D564(3LL);
        if ( v1 >= 0 )
        {
          LogicalDrives = GetLogicalDrives();
          for ( i = 0; i < 0x1A; ++i )
          {
            if ( _bittest((const int *)&LogicalDrives, i) )
            {
              v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
              v10 = sub_1800FB4AC(v9 + 264, i);
              if ( v10 )
              {
                if ( !*(_QWORD *)(v10 + 8) )
                {
                  v12 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(&pszPath, v11);
                  if ( GetDriveTypeW(v12) == 4 )
                    v1 = sub_180497594(&pszPath);
                }
              }
            }
          }
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v1;
}
