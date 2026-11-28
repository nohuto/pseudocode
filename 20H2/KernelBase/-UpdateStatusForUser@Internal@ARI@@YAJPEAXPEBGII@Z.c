/*
 * XREFs of ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18008C6F8
 * Callers:
 *     UpdatePackageStatusForUserSid @ 0x18008C6C0 (UpdatePackageStatusForUserSid.c)
 *     UpdatePackageStatusForUser @ 0x18010E1D0 (UpdatePackageStatusForUser.c)
 * Callees:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180013F44 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
 *     RegDeleteValueW @ 0x180063EB0 (RegDeleteValueW.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x18008C838 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18008C8F8 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatusForUser(
        ARI::Internal *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v6; // edi
  unsigned int StatusForUser; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  unsigned int v11; // edi
  HKEY v12; // rbp
  int v14; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  DWORD cbData; // [rsp+28h] [rbp-30h]
  BYTE Data[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-20h] BYREF

  v6 = (int)a3;
  RtlAcquireSRWLockExclusive(&stru_1802BA018);
  StatusForUser = ARI::Internal::GetStatusForUser(this, a2, (unsigned __int16 *)&v18, (unsigned int *)hKey);
  v9 = StatusForUser;
  if ( StatusForUser )
  {
    ARI::Internal::EtwUpdatePackageStatusForUserError(
      (ARI::Internal *)a2,
      (const unsigned __int16 *)this,
      (void *)StatusForUser,
      -1,
      0xFFFFFFFF,
      cbData);
    goto LABEL_9;
  }
  v10 = v18;
  v11 = a4 | v18 & ~v6;
  *(_DWORD *)Data = v11;
  if ( v11 != v18 )
  {
    v12 = hKey[0];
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
      RegCloseKey(v12);
      if ( !v9 )
      {
        ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
          (ARI::Internal *)a2,
          (const unsigned __int16 *)this,
          (void *)*(unsigned int *)Data,
          v10,
          lpData);
        goto LABEL_9;
      }
      v14 = *(_DWORD *)Data;
    }
    else
    {
      v14 = v11;
      v9 = 1168;
    }
    ARI::Internal::EtwUpdatePackageStatusForUserError(
      (ARI::Internal *)a2,
      (const unsigned __int16 *)this,
      (void *)v9,
      v14,
      v10,
      cbData);
    goto LABEL_9;
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  v9 = 0;
LABEL_9:
  RtlReleaseSRWLockExclusive(&stru_1802BA018);
  return v9;
}
