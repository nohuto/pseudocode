/*
 * XREFs of ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180199F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DAFE0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180153A90 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??$FindResourceTagFromEnum@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResourceMapping_@23@@PenSettings@SystemSettings@@YAPEBGW4PenWorkspaceVerb@01@PEBUPenWorkspaceVerbResourceMapping_@01@I@Z @ 0x1801977FC (--$FindResourceTagFromEnum@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResou.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180199A3C (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x18019C63C (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x18019C6AC (-UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4P.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetValue(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        struct IInspectable **a2)
{
  int v4; // eax
  SystemSettings::DataModel *v5; // rdi
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  struct IInspectable **v8; // r8
  __int64 v9; // r9
  wchar_t *v10; // rax
  int String; // eax
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  __int64 v14; // rdx
  int ResourceStringValue; // eax
  wchar_t *Str; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v20[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v22; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int16 *v23; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 68),
    &v23,
    0LL,
    0LL);
  v4 = *((_DWORD *)this + 69);
  v5 = 0LL;
  if ( v4 != 5 )
  {
    if ( v4 != 2 )
      return 0LL;
    Str = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    v18 = -1LL;
    v19 = -1LL;
    if ( (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v23, (const WCHAR *)L"CustomAppId", v9, (void **)&Str) >= 0 )
    {
      v10 = wcschr(Str, 0x40u);
      if ( v10 )
      {
        memset(v20, 0, sizeof(v20));
        String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v20,
                   (char *)v10 + 2,
                   0xFFFFFFFFFFFFFFFFuLL);
        v13 = String;
        if ( String < 0 )
        {
          v14 = 396LL;
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v14,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)String);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
          return v13;
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v20[0], a2, v12);
        v13 = String;
        if ( String < 0 )
        {
          v14 = 397LL;
          goto LABEL_13;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      }
      SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(*((unsigned int *)this + 68), Str);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    goto LABEL_18;
  }
  v22 = -1;
  SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v23, (const WCHAR *)L"PenWorkspaceVerb", &v22);
  if ( v22 == -1 )
    v6 = 0;
  else
    v6 = v22;
  v5 = (SystemSettings::DataModel *)SystemSettings::PenSettings::FindResourceTagFromEnum<enum SystemSettings::PenSettings::PenWorkspaceVerb,SystemSettings::PenSettings::PenWorkspaceVerbResourceMapping_>(v6);
  SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCachePenWorkspace(
    *((unsigned int *)this + 68),
    v7);
LABEL_18:
  if ( v5 )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v5, a2, v8);
    v13 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        405LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return v13;
    }
  }
  return 0LL;
}
