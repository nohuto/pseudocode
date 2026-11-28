/*
 * XREFs of ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015D760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005D178 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18010E6EC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015CEFC (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x180161CC0 (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x180161D3C (-UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4P.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetValue(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        struct IInspectable **a2)
{
  int v3; // ebx
  const wchar_t *v5; // rdi
  __int64 v6; // r9
  int v7; // ebx
  int v8; // ebx
  int v9; // eax
  SystemSettings::DataModel *v10; // rbx
  char *v11; // rax
  unsigned int v12; // ecx
  struct IInspectable **v13; // r8
  int v14; // eax
  wchar_t *v15; // rdi
  wchar_t *v16; // rax
  int String; // eax
  wchar_t *v18; // rsi
  unsigned int v19; // r14d
  __int64 v20; // rdx
  int ResourceStringValue; // eax
  unsigned int v23; // ebx
  wchar_t *Str; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h]
  __int64 v26; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int pvData; // [rsp+90h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp+38h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 68);
  v5 = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections();
  v7 = v3 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\LongPressBelowLock";
    }
    else
    {
      v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\DoubleClickBelowLock";
    }
  }
  else
  {
    v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\SingleClickBelowLock";
  }
  v9 = *((_DWORD *)this + 69);
  v10 = 0LL;
  if ( v9 == 5 )
  {
    pvData = -1;
    pcbData = 4;
    RegGetValueW(HKEY_CURRENT_USER, (LPCWSTR)v5, L"PenWorkspaceVerb", 0x10u, 0LL, &pvData, &pcbData);
    v11 = (char *)&unk_180395F00;
    v12 = 0;
    if ( pvData == -1 )
    {
      while ( *(_DWORD *)v11 )
      {
        ++v12;
        v11 += 16;
        if ( v12 >= 4 )
          goto LABEL_16;
      }
    }
    else
    {
      while ( *(_DWORD *)v11 != pvData )
      {
        ++v12;
        v11 += 16;
        if ( v12 >= 4 )
          goto LABEL_16;
      }
    }
    v10 = (SystemSettings::DataModel *)*((_QWORD *)v11 + 1);
LABEL_16:
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCachePenWorkspace(*((unsigned int *)this
                                                                                               + 68));
LABEL_34:
    if ( v10 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v10, (const unsigned __int16 *)a2, v13);
      v23 = ResourceStringValue;
      if ( ResourceStringValue < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
          (const char *)(unsigned int)ResourceStringValue);
        return v23;
      }
    }
    return 0LL;
  }
  if ( v9 != 2 )
    return 0LL;
  Str = 0LL;
  v25 = -1LL;
  v26 = -1LL;
  v14 = SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v5, (const WCHAR *)L"CustomAppId", v6, (void **)&Str);
  v15 = Str;
  if ( v14 < 0 )
  {
LABEL_32:
    if ( v15 )
    {
      CoTaskMemFree(v15);
      goto LABEL_34;
    }
    return 0LL;
  }
  v16 = wcschr(Str, 0x40u);
  if ( !v16 )
  {
LABEL_31:
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(*((unsigned int *)this + 68), v15);
    goto LABEL_32;
  }
  Str = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&Str,
             v16 + 1,
             0xFFFFFFFFFFFFFFFFuLL);
  v18 = Str;
  v19 = String;
  if ( String >= 0 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)Str, a2);
    v19 = String;
    if ( String < 0 )
    {
      v20 = 386LL;
      goto LABEL_24;
    }
    if ( v18 )
      CoTaskMemFree(v18);
    goto LABEL_31;
  }
  v20 = 385LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)String);
  if ( v18 )
    CoTaskMemFree(v18);
  if ( v15 )
    CoTaskMemFree(v15);
  return v19;
}
