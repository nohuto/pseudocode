/*
 * XREFs of ?IsEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z @ 0x180120E54
 * Callers:
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x18011B494 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 * Callees:
 *     ?IsIconTextEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z @ 0x180120F3C (-IsIconTextEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z.c)
 */

char __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::IsEqual(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        const struct tagNOTIFYITEM *a2)
{
  char v2; // bl
  __int64 v5; // rax
  __int64 v6; // rax
  const WCHAR *v7; // rcx
  __int64 v8; // rax

  v2 = 0;
  v5 = *((_QWORD *)this + 9) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 10) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
    goto LABEL_15;
  v6 = *((_QWORD *)a2 + 5) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)a2 + 6) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
LABEL_15:
    v8 = *((_QWORD *)a2 + 5) - *((_QWORD *)this + 9);
    if ( !v8 )
      v8 = *((_QWORD *)a2 + 6) - *((_QWORD *)this + 10);
    return v8 == 0;
  }
  else
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 4);
    if ( *v7
      && v7
      && *(_QWORD *)a2
      && CompareStringOrdinal(v7, -1, *(LPCWCH *)a2, -1, 1) == 2
      && (*((_DWORD *)a2 + 9) == *((_DWORD *)this + 17)
       || (unsigned int)SHAreIconsEqual(*((_QWORD *)this + 6), *((_QWORD *)a2 + 2))
       || SystemSettings::NotificationsDataModel::CTrayAppInfo::IsIconTextEqual(this, a2)) )
    {
      return 1;
    }
  }
  return v2;
}
