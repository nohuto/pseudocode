/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803D146C
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803CEE20 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180010044 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     WPP_SF_Sd @ 0x180198F78 (WPP_SF_Sd.c)
 */

__int64 __fastcall IsAppLockScreenCapable(struct IPropertyStore *a1, __int64 a2, char a3, _DWORD *a4)
{
  int AsUInt32With; // ebx
  wchar_t *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPERTYKEY v13; // [rsp+40h] [rbp-20h] BYREF
  ULONG v14; // [rsp+98h] [rbp+38h] BYREF

  *a4 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v11, a1);
  v13.pid = 14;
  v13.fmtid = (GUID)PKEY_Tile_Flags;
  AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                   (__int64)&v11,
                   (__int64)&v13,
                   0,
                   &v14);
  if ( AsUInt32With >= 0 && ((unsigned __int8)((4 * (a3 & 1)) | (4 * (a3 & 2))) & (unsigned __int8)v14) != 0 )
  {
    v13.pid = 19;
    v13.fmtid = (GUID)PKEY_AppUserModel_ParentID;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v11,
                (__int128 *)&v13,
                (unsigned __int16 **)&pv) >= 0
      || (v13 = PKEY_AppUserModel_ID,
          AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                           &v11,
                           (__int128 *)&v13,
                           (unsigned __int16 **)&pv),
          AsUInt32With >= 0) )
    {
      v8 = (wchar_t *)pv;
      AsUInt32With = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _DWORD *))(*(_QWORD *)a2 + 40LL))(
                       a2,
                       0LL,
                       pv,
                       616222LL,
                       a4);
      if ( AsUInt32With < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          LODWORD(v10) = AsUInt32With;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBu,
            &WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
            v8,
            v10);
        }
        *a4 = 0;
      }
      CoTaskMemFree_0(v8);
    }
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v11);
  return (unsigned int)AsUInt32With;
}
