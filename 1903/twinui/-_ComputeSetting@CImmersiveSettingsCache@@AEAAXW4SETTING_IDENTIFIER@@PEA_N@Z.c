/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18006FA20
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18006F894 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x180371E8C (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x18006AA34 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x18006D3E4 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(CImmersiveSettingsCache *this, int id, bool *pfChanged)
{
  CImmersiveSettingsCache *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // r14d
  const DWORDSetting *v9; // rcx
  __int64 v10; // rbp
  unsigned int v11; // eax
  unsigned __int8 (*fnCustomHandler)(void); // rax
  const WCHAR *pszValue; // r15
  const WCHAR *pszKey; // r12
  unsigned int defaultValue; // ebx
  LSTATUS ValueW; // eax
  bool v17; // sf
  LSTATUS v18; // eax
  signed int v19; // ecx
  SETTING_IDENTIFIER v20; // edx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  bool *p_fVirtualDesktopAltTabFilter; // r8
  SETTING_IDENTIFIER v26; // edx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  unsigned int *p_dwPTPFourFingerSlide; // r8
  DWORD pcbData; // [rsp+80h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+88h] [rbp+10h] BYREF
  DWORD v34; // [rsp+90h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+98h] [rbp+20h] BYREF

  *pfChanged = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  v7 = (unsigned int)(id - 13);
  if ( (unsigned int)v7 > 0x13 )
  {
    v20 = SI_VIRTUALDESKTOP_ALTTAB_FILTER;
    if ( id > 7 )
    {
      v26 = SI_SHELL_MODE_PREFERENCE;
      v27 = id - 8;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              if ( v30 != 1 )
                goto LABEL_15;
              p_dwPTPFourFingerSlide = &this->_dwPTPFourFingerSlide;
              v26 = SI_PRECISIONTOUCHPAD_FOURFINGERSLIDE;
            }
            else
            {
              p_dwPTPFourFingerSlide = &this->_dwPTPThreeFingerSlide;
              v26 = SI_PRECISIONTOUCHPAD_THREEFINGERSLIDE;
            }
          }
          else
          {
            p_dwPTPFourFingerSlide = &this->_dwPTPFourFingerTap;
            v26 = SI_PRECISIONTOUCHPAD_FOURFINGERTAP;
          }
        }
        else
        {
          p_dwPTPFourFingerSlide = &this->_dwPTPThreeFingerTap;
          v26 = SI_PRECISIONTOUCHPAD_THREEFINGERTAP;
        }
      }
      else
      {
        p_dwPTPFourFingerSlide = &this->_dwShellModePreference;
      }
      CImmersiveSettingsCache::_LoadSetting(v6, v26, p_dwPTPFourFingerSlide, pfChanged);
    }
    else
    {
      if ( id == 7 )
      {
        p_fVirtualDesktopAltTabFilter = &this->_fVirtualDesktopAltTabFilter;
      }
      else if ( id )
      {
        v21 = id - 1;
        if ( v21 )
        {
          v22 = v21 - 2;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                if ( v24 != 1 )
                  goto LABEL_15;
                p_fVirtualDesktopAltTabFilter = &this->_fVirtualDesktopTaskbarFilter;
                v20 = SI_VIRTUALDESKTOP_TASKBAR_FILTER;
              }
              else
              {
                p_fVirtualDesktopAltTabFilter = &this->_fJointResize;
                v20 = SI_JOINTRESIZE_ENABLE;
              }
            }
            else
            {
              p_fVirtualDesktopAltTabFilter = &this->_fSnapFill;
              v20 = SI_SNAPFILL_ENABLE;
            }
          }
          else
          {
            p_fVirtualDesktopAltTabFilter = &this->_fSnapAssist;
            v20 = SI_SNAPASSIST_ENABLE;
          }
        }
        else
        {
          p_fVirtualDesktopAltTabFilter = &this->_fAltTabExcludeInactiveTabs;
          v20 = SI_ALTTAB_EXCLUDE_INACTIVE_TABS;
        }
      }
      else
      {
        p_fVirtualDesktopAltTabFilter = &this->_fStoreAppsOnTaskbar;
        v20 = SI_STORE_APPS_ON_TASKBAR;
      }
      CImmersiveSettingsCache::_LoadSetting(v6, v20, p_fVirtualDesktopAltTabFilter, pfChanged);
    }
  }
  else
  {
    v8 = this->_rgdwPTPAdvancedGestureCustomization[v7];
    v9 = rgDWORDSettings;
    v10 = (unsigned int)v7;
    v11 = v8;
    while ( v9->id != id )
    {
      if ( ++v9 == (const DWORDSetting *)&unk_1804764C8 )
        goto LABEL_14;
    }
    fnCustomHandler = (unsigned __int8 (*)(void))v9->fnCustomHandler;
    if ( fnCustomHandler )
    {
      v11 = fnCustomHandler();
    }
    else
    {
      pvData = 0;
      pszValue = v9->pszValue;
      pszKey = v9->pszKey;
      defaultValue = v9->defaultValue;
      pcbData = 4;
      ValueW = RegGetValueW(HKEY_CURRENT_USER, pszKey, pszValue, 0x10u, 0LL, &pvData, &pcbData);
      v17 = ValueW < 0;
      if ( ValueW > 0 )
        v17 = 1;
      if ( v17 )
      {
        v34 = 4;
        v18 = RegGetValueW(HKEY_LOCAL_MACHINE, pszKey, pszValue, 0x10u, 0LL, &pvData, &v34);
        v19 = v18;
        if ( v18 > 0 )
          v19 = (unsigned __int16)v18 | 0x80070000;
        v11 = pvData;
        if ( v19 < 0 )
          v11 = defaultValue;
      }
      else
      {
        v11 = pvData;
      }
    }
LABEL_14:
    this->_rgdwPTPAdvancedGestureCustomization[v10] = v11;
    *pfChanged = v8 != v11;
  }
LABEL_15:
  if ( lock.sync_ )
    ReleaseSRWLockExclusive(lock.sync_);
}
