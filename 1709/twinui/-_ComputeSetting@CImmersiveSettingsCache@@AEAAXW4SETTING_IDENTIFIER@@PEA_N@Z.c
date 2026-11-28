/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180091FBC
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800922E8 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x18015CE2C (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x180091F4C (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x180092228 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  bool *p_fVirtualDesktopAltTabFilter; // r8
  SETTING_IDENTIFIER v25; // edx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  unsigned int *p_dwPTPFourFingerSlide; // r8
  DWORD pcbData; // [rsp+80h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+88h] [rbp+10h] BYREF
  DWORD v33; // [rsp+90h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+98h] [rbp+20h] BYREF

  *pfChanged = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  v7 = (unsigned int)(id - 13);
  if ( (unsigned int)v7 > 0x13 )
  {
    v20 = SI_VIRTUALDESKTOP_ALTTAB_FILTER;
    if ( id > 7 )
    {
      v25 = SI_SHELL_MODE_PREFERENCE;
      v26 = id - 8;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              if ( v29 != 1 )
                goto LABEL_15;
              p_dwPTPFourFingerSlide = &this->_dwPTPFourFingerSlide;
              v25 = SI_PRECISIONTOUCHPAD_FOURFINGERSLIDE;
            }
            else
            {
              p_dwPTPFourFingerSlide = &this->_dwPTPThreeFingerSlide;
              v25 = SI_PRECISIONTOUCHPAD_THREEFINGERSLIDE;
            }
          }
          else
          {
            p_dwPTPFourFingerSlide = &this->_dwPTPFourFingerTap;
            v25 = SI_PRECISIONTOUCHPAD_FOURFINGERTAP;
          }
        }
        else
        {
          p_dwPTPFourFingerSlide = &this->_dwPTPThreeFingerTap;
          v25 = SI_PRECISIONTOUCHPAD_THREEFINGERTAP;
        }
      }
      else
      {
        p_dwPTPFourFingerSlide = &this->_dwShellModePreference;
      }
      CImmersiveSettingsCache::_LoadSetting(v6, v25, p_dwPTPFourFingerSlide, pfChanged);
    }
    else
    {
      if ( id == 7 )
      {
        p_fVirtualDesktopAltTabFilter = &this->_fVirtualDesktopAltTabFilter;
      }
      else if ( id )
      {
        v20 = SI_SNAPASSIST_ENABLE;
        v21 = id - 3;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              if ( v23 != 1 )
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
      if ( ++v9 == (const DWORDSetting *)&unk_1804D1918 )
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
        v33 = 4;
        v18 = RegGetValueW(HKEY_LOCAL_MACHINE, pszKey, pszValue, 0x10u, 0LL, &pvData, &v33);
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
