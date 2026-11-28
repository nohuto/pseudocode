/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18001A330
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x18001A570 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x18011D870 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180125828 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     IPropertyStore_GetUInt32 @ 0x1805178F8 (IPropertyStore_GetUInt32.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18056BB3C (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18056BBA4 (McTemplateU0zq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  bool v6; // si
  char v7; // r14
  int v8; // edi
  __int64 v9; // rax
  unsigned int v10; // esi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+38h] [rbp-69h] BYREF
  void *ppv; // [rsp+40h] [rbp-61h] BYREF
  PROPVARIANT propvar2; // [rsp+48h] [rbp-59h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-29h] BYREF
  __int64 v19; // [rsp+90h] [rbp-11h]
  struct _GUID lpCriticalSection; // [rsp+98h] [rbp-9h] BYREF
  _BYTE v21[24]; // [rsp+A8h] [rbp+7h] BYREF

  v19 = -2LL;
  v6 = 1;
  v7 = 0;
  v8 = 0;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, &lpCriticalSection);
  v9 = *(_QWORD *)&lpCriticalSection.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&lpCriticalSection.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)lpCriticalSection.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&lpCriticalSection.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&lpCriticalSection.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)lpCriticalSection.Data4;
    if ( v12 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 48);
      if ( (int)IPropertyStore_GetUInt32(a3, &PKEY_Sync_ItemState, &ppv) >= 0
        && (int)IPropertyStore_GetUInt32(*((_QWORD *)this + 2), &PKEY_Sync_ItemState, &v14) >= 0 )
      {
        v6 = (unsigned int)ppv > (unsigned int)v14;
      }
      if ( *(_QWORD *)&lpCriticalSection.Data1 )
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)&lpCriticalSection.Data1);
      if ( !v6 )
        return (unsigned int)v8;
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 48);
  v8 = (*(__int64 (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &ppv);
  v10 = 0;
  if ( v8 < 0 )
    goto LABEL_43;
  while ( v10 < (unsigned int)ppv )
  {
    propvar1.vt = 0;
    LODWORD(v14) = 2;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           v10,
           v21);
    if ( v8 < 0 )
      goto LABEL_15;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, __int64 *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           v21,
           &propvar1,
           &v14);
    if ( v8 < 0 )
      goto LABEL_15;
    propvar2.vt = 0;
    v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a3->lpVtbl->GetValue)(
           a3,
           v21,
           &propvar2);
    if ( v8 < 0 )
    {
      pvar.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
        v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v21,
             &pvar,
             0LL);
      PropVariantClear(&pvar);
      goto LABEL_14;
    }
    if ( propvar1.vt == 1 )
    {
      if ( propvar2.vt != 1 )
        goto LABEL_40;
    }
    else if ( propvar1.vt != propvar2.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
    {
LABEL_40:
      v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v21,
             &propvar2,
             0LL);
      if ( v8 >= 0 && (unsigned int)operator==(v21, &PKEY_Sync_LastSyncedMessage) )
        *((_QWORD *)this + 12) = GetTickCount64();
      goto LABEL_14;
    }
    if ( (_DWORD)v14 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
             *((_QWORD *)this + 2),
             v21,
             0LL);
LABEL_14:
    PropVariantClear(&propvar2);
LABEL_15:
    PropVariantClear(&propvar1);
    ++v10;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
  {
LABEL_43:
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
      *((_QWORD *)this + 2),
      &PKEY_Sync_ItemState,
      2LL);
    goto LABEL_19;
  }
  if ( v7 )
  {
    *((_BYTE *)this + 104) = 1;
    *(struct _GUID *)((char *)this + 24) = *a2;
  }
LABEL_19:
  *((_QWORD *)this + 11) = GetTickCount64();
  if ( *(_QWORD *)&lpCriticalSection.Data1 )
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)&lpCriticalSection.Data1);
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v14 = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &v14) >= 0
           || (*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &v14) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0zq_EventWriteTransfer(
            v13,
            &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail,
            v14,
            (unsigned int)v8);
        }
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&v14);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
    }
  }
  else if ( v7 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
  }
  return (unsigned int)v8;
}
