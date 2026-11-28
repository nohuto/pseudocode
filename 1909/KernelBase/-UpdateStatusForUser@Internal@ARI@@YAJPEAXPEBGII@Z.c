/*
 * XREFs of ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180002D54
 * Callers:
 *     UpdatePackageStatusForUser @ 0x180002CB0 (UpdatePackageStatusForUser.c)
 *     UpdatePackageStatusForUserSid @ 0x1800E1990 (UpdatePackageStatusForUserSid.c)
 * Callees:
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180002E2C (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     RegDeleteValueW @ 0x18000A570 (RegDeleteValueW.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180023330 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180036A60 (RegSetValueExW.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x1800E38F0 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v6; // edi
  unsigned int StatusForUser; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  unsigned int v11; // edi
  HKEY v13; // rbp
  int v14; // r9d
  HKEY *lpData; // [rsp+20h] [rbp-38h]
  unsigned int lpDataa; // [rsp+20h] [rbp-38h]
  DWORD cbData; // [rsp+28h] [rbp-30h]
  BYTE Data[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-20h] BYREF

  v6 = (int)a3;
  RtlAcquireSRWLockExclusive(&SRWLock);
  StatusForUser = ARI::Internal::GetStatusForUser(
                    this,
                    a2,
                    (const unsigned __int16 *)&v19,
                    (unsigned int *)hKey,
                    lpData);
  v9 = StatusForUser;
  if ( StatusForUser )
  {
    ARI::Internal::EtwUpdatePackageStatusForUserError(
      a2,
      (const unsigned __int16 *)this,
      (void *)StatusForUser,
      -1,
      0xFFFFFFFF,
      cbData);
  }
  else
  {
    v10 = v19;
    v11 = a4 | v19 & ~v6;
    *(_DWORD *)Data = v11;
    if ( v11 != v19 )
    {
      v13 = hKey[0];
      if ( hKey[0] )
      {
        if ( v11 )
        {
          v9 = RegSetValueExW(hKey[0], L"PackageStatus", 0, 4u, Data, 4u);
        }
        else
        {
          v9 = RegDeleteValueW(hKey[0], L"PackageStatus");
          if ( v9 == 2 )
            v9 = 0;
        }
        RegCloseKey(v13);
        if ( !v9 )
        {
          ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
            a2,
            (const unsigned __int16 *)this,
            (void *)*(unsigned int *)Data,
            v10,
            lpDataa);
          goto LABEL_6;
        }
        v14 = *(_DWORD *)Data;
      }
      else
      {
        v14 = v11;
        v9 = 1168;
      }
      ARI::Internal::EtwUpdatePackageStatusForUserError(
        a2,
        (const unsigned __int16 *)this,
        (void *)v9,
        v14,
        v10,
        cbData);
      goto LABEL_6;
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    v9 = 0;
  }
LABEL_6:
  RtlReleaseSRWLockExclusive(&SRWLock);
  return v9;
}
