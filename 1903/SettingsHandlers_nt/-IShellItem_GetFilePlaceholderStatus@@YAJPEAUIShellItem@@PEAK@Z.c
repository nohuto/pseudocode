/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1801DE38C
 * Callers:
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801DE834 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x180088300 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x180148808 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1801DDA50 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QE.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801DE454 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 */

__int64 __fastcall IShellItem_GetFilePlaceholderStatus(struct IShellItem *a1, unsigned int *a2)
{
  struct IPropertyStore *v4; // rdx
  int AsUInt32With; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  PROPERTYKEY v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 7;
  if ( IsFileSystemItem(a1) )
  {
    wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v12, v4);
    AsUInt32With = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                     &v12,
                     a1,
                     8LL,
                     &PKEY_FilePlaceholderStatus);
    v7 = AsUInt32With;
    if ( AsUInt32With < 0 )
    {
      v8 = 196LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\itemutil.h",
        (const char *)(unsigned int)AsUInt32With);
      Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v12);
      return v7;
    }
    v10 = PKEY_FilePlaceholderStatus;
    AsUInt32With = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                     &v12,
                     (__int128 *)&v10,
                     v6,
                     a2);
    v7 = AsUInt32With;
    if ( AsUInt32With < 0 )
    {
      v8 = 197LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v12);
  }
  return 0LL;
}
