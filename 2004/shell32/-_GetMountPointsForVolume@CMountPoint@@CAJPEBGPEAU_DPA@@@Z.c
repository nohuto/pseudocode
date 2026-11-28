/*
 * XREFs of ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1800F9250
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800F87E0 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800F9BFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointsForVolume(LPCWSTR lpString2, HDPA hdpa)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v9; // rdi
  PWSTR v10; // rax
  PWSTR v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  _RTL_CRITICAL_SECTION *v18; // rax
  INT_PTR v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rax
  const WCHAR *Ptr; // rax
  const WCHAR *v24; // rbx
  PWSTR v25; // rax
  PWSTR v26; // rbx

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v4 + 7);
  v6 = 0;
  while ( 1 )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v7 + 264), v6);
    v9 = DriveLetterData;
    if ( DriveLetterData )
    {
      v5 = *(_QWORD *)DriveLetterData;
      if ( *(_QWORD *)DriveLetterData )
      {
        v5 = *(_QWORD *)(v5 + 576);
        if ( v5 )
        {
          if ( !lstrcmpiW(*(LPCWSTR *)(v5 + 112), lpString2) )
            break;
        }
      }
    }
    if ( (unsigned int)++v6 >= 0x1A )
      goto LABEL_11;
  }
  v10 = StrDupW((PCWSTR)(*(_QWORD *)v9 + 52LL));
  v11 = v10;
  if ( v10 && DPA_InsertPtr(hdpa, 0x7FFFFFFF, v10) == -1 )
    LocalFree(v11);
LABEL_11:
  v12 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v13);
  CCritSecDelayInitBase::Enter(v14);
  v16 = *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v15) + 240);
  if ( v16 )
    v17 = *(_DWORD *)v16;
  else
    v17 = 0;
  if ( v17 > 0 )
  {
    v20 = 0LL;
    v21 = (unsigned int)v17;
    do
    {
      v22 = Global_WindowsStorage_Untyped_MountPoint(v16);
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v22 + 240), v20);
      v24 = Ptr;
      if ( Ptr )
      {
        v16 = *((_QWORD *)Ptr + 72);
        if ( v16 )
        {
          if ( !lstrcmpiW(*(LPCWSTR *)(v16 + 112), lpString2) )
          {
            v25 = StrDupW(v24 + 26);
            v26 = v25;
            if ( v25 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v25) == -1 )
                LocalFree(v26);
            }
          }
        }
      }
      ++v20;
      --v21;
    }
    while ( v21 );
  }
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v16);
  LeaveCriticalSection(v18);
  return 0LL;
}
