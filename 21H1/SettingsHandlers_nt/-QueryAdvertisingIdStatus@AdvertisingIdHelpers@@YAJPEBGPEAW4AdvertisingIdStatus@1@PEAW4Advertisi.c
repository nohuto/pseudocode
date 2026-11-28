/*
 * XREFs of ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801CEBEC
 * Callers:
 *     ?GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800AD4B0 (-GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800AD5E4 (--$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x1801CE0BC (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801CE7E8 (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     AdvertisingIdHelpers::OpenAdvertisingRegKeyForUser @ 0x1801CF084 (AdvertisingIdHelpers--OpenAdvertisingRegKeyForUser.c)
 *     IsIsChildAccountPresent @ 0x180239C08 (IsIsChildAccountPresent.c)
 */

__int64 __fastcall AdvertisingIdHelpers::QueryAdvertisingIdStatus(
        AdvertisingIdHelpers *this,
        unsigned __int16 *a2,
        enum AdvertisingIdHelpers::AdvertisingIdStatus *a3,
        enum AdvertisingIdHelpers::AdvertisingIdDisableReason *a4)
{
  signed int v4; // edi
  int v5; // r15d
  enum AdvertisingIdHelpers::AdvertisingIdStatus *v6; // r14
  int v7; // r12d
  bool v8; // bl
  bool v9; // r13
  LSTATUS ValueW; // eax
  HKEY v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  struct Windows::Internal::String *v14; // rdx
  int CurrentUserSid; // eax
  HKEY v16; // rbx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  LSTATUS v22; // eax
  int v23; // ecx
  bool v24; // zf
  DWORD v26; // [rsp+40h] [rbp-38h] BYREF
  int pvData; // [rsp+44h] [rbp-34h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-30h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  AdvertisingIdHelpers *v33; // [rsp+C0h] [rbp+48h] BYREF
  unsigned __int16 *v34; // [rsp+C8h] [rbp+50h]
  enum AdvertisingIdHelpers::AdvertisingIdStatus *v35; // [rsp+D0h] [rbp+58h]
  int v36; // [rsp+D8h] [rbp+60h] BYREF

  v35 = a3;
  v34 = a2;
  v33 = this;
  v4 = 0;
  phkResult = 0LL;
  v5 = 1;
  v36 = 1;
  hKey = 0LL;
  v6 = a3;
  v26 = 0;
  LOBYTE(v33) = 0;
  hkey = 0LL;
  v7 = 0;
  pvData = 0;
  v8 = 0;
  pcbData = 0;
  v9 = 0;
  ValueW = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\AdvertisingInfo",
             0,
             0x20119u,
             &hkey);
  if ( ValueW )
  {
    if ( ValueW == 2 )
      ValueW = 0;
  }
  else
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"DisabledByGroupPolicy", 0x10u, 0LL, &pvData, &pcbData);
    if ( ValueW == 2 )
    {
      ValueW = 0;
      pvData = 0;
    }
  }
  v11 = hkey;
  if ( ValueW )
  {
    v4 = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
      v4 = ValueW;
  }
  else
  {
    v8 = pvData == 1;
  }
  if ( hkey )
    RegCloseKey(hkey);
  if ( v4 < 0 )
  {
    v12 = (unsigned int)v4;
    v13 = 522LL;
LABEL_34:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)v12);
    goto LABEL_57;
  }
  if ( !v8 )
  {
    pcbData = 0;
    if ( (unsigned __int8)IsIsChildAccountPresent(v11) )
    {
      hkey = 0LL;
      CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid((HSTRING *)&hkey, v14);
      v4 = CurrentUserSid;
      if ( CurrentUserSid < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x180,
          (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
          (const char *)(unsigned int)CurrentUserSid);
        if ( hkey )
          WindowsDeleteString((HSTRING)hkey);
        goto LABEL_28;
      }
      v16 = hkey;
      v17 = IsChildAccount(hkey, &pcbData);
      v4 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x181,
          (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
          (const char *)(unsigned int)v17);
        if ( v16 )
          WindowsDeleteString((HSTRING)v16);
LABEL_28:
        if ( v4 < 0 )
        {
          v12 = (unsigned int)v4;
          v13 = 531LL;
          goto LABEL_34;
        }
        if ( v9 )
          goto LABEL_31;
        v18 = AdvertisingIdHelpers::CheckMsaChildAccount((AdvertisingIdHelpers *)&v33, (bool *)v14);
        v4 = v18;
        if ( v18 < 0 )
        {
          v12 = (unsigned int)v18;
          v13 = 539LL;
          goto LABEL_34;
        }
        if ( (_BYTE)v33 )
        {
LABEL_31:
          v5 = 2;
          v7 = 2;
        }
        else
        {
          v21 = AdvertisingIdHelpers::OpenAdvertisingRegKeyForUser(v20, v19, &hKey);
          v4 = v21;
          if ( v21 >= 0 )
          {
            v26 = 4;
            v22 = RegGetValueW(hKey, 0LL, L"Enabled", 0x10u, 0LL, &v36, &v26);
            if ( v22 != 2 )
            {
              v23 = v36;
              if ( v36 != -1 )
              {
                if ( v22 )
                  goto LABEL_40;
                goto LABEL_50;
              }
            }
LABEL_44:
            v36 = 0;
            v22 = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
                    0,
                    0x20119u,
                    &phkResult);
            if ( v22 )
            {
              v24 = v22 == 2;
            }
            else
            {
              v26 = 4;
              v22 = RegGetValueW(phkResult, 0LL, L"Enabled", 0x10u, 0LL, &v36, &v26);
              if ( v22 == 2 )
              {
                v36 = 0;
                goto LABEL_51;
              }
              v24 = v22 == 0;
            }
            if ( !v24 )
            {
LABEL_40:
              v4 = (unsigned __int16)v22 | 0x80070000;
              if ( v22 <= 0 )
                v4 = v22;
              goto LABEL_53;
            }
            v23 = v36;
LABEL_50:
            if ( v23 )
            {
LABEL_52:
              v4 = 0;
              v7 = 0;
              goto LABEL_53;
            }
LABEL_51:
            v5 = 0;
            goto LABEL_52;
          }
          if ( v21 == -2147024894 )
            goto LABEL_44;
        }
LABEL_53:
        v6 = v35;
        goto LABEL_54;
      }
      if ( v16 )
        WindowsDeleteString((HSTRING)v16);
    }
    v4 = 0;
    v9 = pcbData != 0;
    goto LABEL_28;
  }
  v5 = 2;
  v7 = 1;
LABEL_54:
  if ( v4 >= 0 )
  {
    *(_DWORD *)v34 = v5;
    if ( v6 )
      *(_DWORD *)v6 = v7;
  }
LABEL_57:
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  return (unsigned int)v4;
}
