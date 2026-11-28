/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ @ 0x1801E4E8C
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E24C4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801E4444 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801E45B0 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E46AC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801E29F4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801E2FC8 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801E32F4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801E4154 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x1801E4D70 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801E5EFC (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x1801E6860 (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801E69C4 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801E6AF0 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801E6C5C (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801E6E98 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801E9F74 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18023BA30 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall StartList::LoadSettings(StartList *this)
{
  StartList *v2; // rcx
  unsigned int v3; // r8d
  _QWORD *v4; // rdx
  int IsInteractiveUser; // ebx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  struct ATL::CRegKey *v8; // r9
  __int64 v9; // rcx
  int UserValue; // ebx
  __int64 v11; // rcx
  USHORT v12; // dx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  char *v16; // rdx
  __int64 v18; // rax
  LSTATUS v19; // eax
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  HKEY v22; // rcx
  HANDLE v23; // rax
  StartList *v24; // rcx
  unsigned int v25; // r8d
  BOOL v26; // ebx
  HKEY v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  _QWORD *v31; // rdx
  char *v32; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  char *v35; // [rsp+38h] [rbp-C8h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  HKEY v42[3]; // [rsp+70h] [rbp-90h] BYREF
  HKEY v43[3]; // [rsp+88h] [rbp-78h] BYREF
  HKEY v44[3]; // [rsp+A0h] [rbp-60h] BYREF
  HKEY hKey[3]; // [rsp+B8h] [rbp-48h] BYREF
  HKEY v46[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v47[1024]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v48[1024]; // [rsp+8F0h] [rbp+7F0h] BYREF
  unsigned __int16 v49[1024]; // [rsp+10F0h] [rbp+FF0h] BYREF
  unsigned __int16 v50[1024]; // [rsp+18F0h] [rbp+17F0h] BYREF

  v46[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( *((_DWORD *)this + 72) )
    return 0LL;
  *((_DWORD *)this + 72) = 1;
  v36 = 0;
  if ( (unsigned int)OOBEComplete(&v36) && !v36 )
  {
    memset_0(v48, 0, sizeof(v48));
    memset(hKey, 0, sizeof(hKey));
    StartList::GetSettingConfigurationValue(v2, v48, v3, (struct ATL::CRegKey *)hKey);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v40,
      v48);
    StartList::BuildConfigList(&v40, (char *)this + 144);
    v4 = (_QWORD *)(v40 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v40 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  memset(v42, 0, sizeof(v42));
  v35 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  StartList::BuildSessionListStringBasedOnCurrentSessionContext(
    v6,
    IsInteractiveUser,
    (__int64 *)&v35,
    (struct ATL::CRegKey *)v42);
  StartList::BuildConfigList(&v35, (char *)this + 48);
  memset_0(v47, 0, sizeof(v47));
  v34 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  if ( !IsInteractiveUser )
  {
    v23 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    v26 = v23 != 0LL;
    if ( v23 )
      CloseHandle(v23);
    if ( !v26 )
    {
      StartList::GetSessionValue(v24, v47, v25, (struct ATL::CRegKey *)v42, 1);
      v29 = -1LL;
      do
        ++v29;
      while ( v47[v29] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(&v34, v47, v29);
      if ( *(_DWORD *)(v34 - 16) )
      {
        v30 = -1LL;
        do
          ++v30;
        while ( asc_1802E7874[v30] );
        ATL::CSimpleStringT<unsigned short,0>::Append(&v34, L",", v30);
      }
      ATL::CSimpleStringT<unsigned short,0>::Append(&v34, v35, *((_DWORD *)v35 - 4));
      goto LABEL_67;
    }
    v27 = 0LL;
    memset(v46, 0, 24);
    phkResult = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, StartList::_oobeAccessibilityKeyString, 0, 0x20019u, &phkResult) )
    {
      v27 = phkResult;
      v46[0] = phkResult;
      v39 = 1024;
      if ( ATL::CRegKey::QueryStringValue(v46, (const WCHAR *)L"Configuration", (BYTE *)v47, &v39) )
        v47[0] = 0;
    }
    v28 = -1LL;
    do
      ++v28;
    while ( v47[v28] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(&v34, v47, v28);
    if ( !v27 )
    {
LABEL_67:
      StartList::BuildConfigList(&v34, this);
      v31 = (_QWORD *)(v34 - 24);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v34 - 24 + 16)) <= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v31 + 8LL))(*v31);
      v32 = v35 - 24;
      if ( _InterlockedDecrement((volatile signed __int32 *)v35 - 2) <= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v32 + 8LL))(*(_QWORD *)v32);
      if ( v42[0] )
        RegCloseKey(v42[0]);
      return 0LL;
    }
    v22 = v27;
LABEL_59:
    RegCloseKey(v22);
    goto LABEL_67;
  }
  memset(v44, 0, sizeof(v44));
  memset_0(v49, 0, sizeof(v49));
  memset_0(v50, 0, sizeof(v50));
  StartList::GetTempValue(this, v49, v7, v50, lpData, (struct ATL::CRegKey *)v44);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v38,
    v49);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v37,
    v50);
  StartList::BuildConfigList(&v38, (char *)this + 192);
  StartList::BuildConfigList(&v37, (char *)this + 240);
  memset(v43, 0, sizeof(v43));
  UserValue = StartList::GetUserValue((StartList *)v47, (unsigned __int16 *)0x400, (unsigned int)v43, v8);
  if ( UserValue >= 0 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v47[v18] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(&v34, v47, v18);
    goto LABEL_37;
  }
  if ( (_WORD)UserValue == 2 )
  {
    UserValue = StartList::HandleFirstTime(v9, (char *)this + 48, &v34, v43);
    if ( UserValue < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
        goto LABEL_15;
      v12 = 21;
      goto LABEL_14;
    }
LABEL_37:
    v19 = RegSetValueExW(v42[0], L"SecureConfiguration", 0, 1u, (const BYTE *)&pszDefault, 2u);
    if ( v19
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Du, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, v19);
    }
    if ( v43[0] )
      RegCloseKey(v43[0]);
    v20 = (_QWORD *)(v37 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v37 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 8LL))(*v20);
    v21 = (_QWORD *)(v38 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v38 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
    v22 = v44[0];
    if ( !v44[0] )
      goto LABEL_67;
    goto LABEL_59;
  }
  v11 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
    goto LABEL_15;
  v12 = 20;
LABEL_14:
  WPP_SF_D(*(_QWORD *)(v11 + 16), v12, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, UserValue);
LABEL_15:
  if ( v43[0] )
    RegCloseKey(v43[0]);
  v13 = (_QWORD *)(v37 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v37 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 8LL))(*v13);
  v14 = (_QWORD *)(v38 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v38 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
  if ( v44[0] )
    RegCloseKey(v44[0]);
  v15 = (_QWORD *)(v34 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v34 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 8LL))(*v15);
  v16 = v35 - 24;
  if ( _InterlockedDecrement((volatile signed __int32 *)v35 - 2) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 8LL))(*(_QWORD *)v16);
  if ( v42[0] )
    RegCloseKey(v42[0]);
  return (unsigned int)UserValue;
}
