/*
 * XREFs of ?_GetSharingPreferencesForKey@@YAJPEBG_NPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x180558CB8
 * Callers:
 *     ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x180558214 (-GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SH.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z @ 0x180558A74 (-_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z.c)
 */

__int64 __fastcall _GetSharingPreferencesForKey(
        const unsigned __int16 *a1,
        unsigned __int8 a2,
        struct HOMEGROUP_SHARING_SETTINGS *a3,
        enum HOMEGROUP_USER_SHARING_STATES *a4)
{
  int v4; // esi
  int DWORD; // ebx
  int v9; // r14d
  unsigned int i; // ebx
  const unsigned __int16 **v11; // rsi
  int FoldersForKey; // eax
  __int64 v13; // rcx
  LPVOID *v14; // rdi
  unsigned int v15; // eax
  LPVOID *v16; // rsi
  __int64 v17; // r14
  unsigned int v19; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int16 **v22; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+48h] BYREF

  v4 = a2;
  *(_DWORD *)a4 = 0;
  v23 = 0;
  *(_OWORD *)a3 = 0LL;
  *((_OWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 4) = 0LL;
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, a1, L"SharingStates", &v23);
  if ( DWORD == -2147024894 )
  {
    DWORD = 0;
    v23 = 4 * v4 + 1;
  }
  if ( DWORD >= 0 )
  {
    v9 = 0;
    for ( i = 0; i < 5; ++i )
    {
      v11 = (const unsigned __int16 **)((char *)&CSharedLibraryInfo::s_rgSharedLibraryInfo + 32 * i);
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, a1, v11[3], &v19) >= 0 && v19 == 1 )
        v9 |= *(_DWORD *)v11;
    }
    pv = 0LL;
    DWORD = _GetFoldersForKey(a1, L"SharedFolders", (unsigned __int16 ***)&pv, &v19);
    if ( (int)(DWORD + 0x80000000) < 0 || DWORD == -2147024894 )
    {
      v22 = 0LL;
      FoldersForKey = _GetFoldersForKey(a1, L"UnsharedFolders", &v22, &v20);
      v13 = v19;
      DWORD = FoldersForKey;
      if ( ((FoldersForKey + 0x80000000) & 0x80000000) != 0 || FoldersForKey == -2147024894 )
      {
        DWORD = 0;
        *((_QWORD *)a3 + 2) = pv;
        *((_QWORD *)a3 + 4) = v22;
        *((_DWORD *)a3 + 6) = v20;
        v15 = v23;
        *((_DWORD *)a3 + 2) = v13;
        *((_DWORD *)a3 + 1) = v9;
        *(_DWORD *)a3 = 1;
        v14 = 0LL;
        *(_DWORD *)a4 = v15;
      }
      else
      {
        v14 = (LPVOID *)pv;
      }
      if ( v14 )
      {
        if ( (_DWORD)v13 )
        {
          v16 = v14;
          v17 = v13;
          do
          {
            CoTaskMemFree(*v16++);
            --v17;
          }
          while ( v17 );
        }
        CoTaskMemFree(v14);
      }
    }
  }
  return (unsigned int)DWORD;
}
