/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18002FB84
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18002FE28 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x180370FEC (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x1800326D8 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x18004F634 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(RTL_SRWLOCK *a1, int a2, bool *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // r14d
  void **v9; // rcx
  __int64 v10; // rbp
  int v11; // eax
  unsigned __int8 (*v12)(void); // rax
  const WCHAR *v13; // r15
  const WCHAR *v14; // r12
  int v15; // ebx
  LSTATUS ValueW; // eax
  bool v17; // sf
  LSTATUS v18; // eax
  signed int v19; // ecx
  __int64 v20; // rdx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  RTL_SRWLOCK *v25; // r8
  __int64 v26; // rdx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  RTL_SRWLOCK *v31; // r8
  DWORD pcbData; // [rsp+80h] [rbp+8h] BYREF
  int pvData; // [rsp+88h] [rbp+10h] BYREF
  DWORD v34; // [rsp+90h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+98h] [rbp+20h] BYREF

  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 26);
  v7 = (unsigned int)(a2 - 13);
  if ( (unsigned int)v7 > 0x13 )
  {
    v20 = 7LL;
    if ( a2 > 7 )
    {
      v26 = 8LL;
      v27 = a2 - 8;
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
              v31 = a1 + 30;
              v26 = 12LL;
            }
            else
            {
              v31 = (RTL_SRWLOCK *)((char *)a1 + 236);
              v26 = 11LL;
            }
          }
          else
          {
            v31 = a1 + 29;
            v26 = 10LL;
          }
        }
        else
        {
          v31 = (RTL_SRWLOCK *)((char *)a1 + 228);
          v26 = 9LL;
        }
      }
      else
      {
        v31 = a1 + 28;
      }
      CImmersiveSettingsCache::_LoadSetting(v6, v26, v31, a3);
    }
    else
    {
      if ( a2 == 7 )
      {
        v25 = (RTL_SRWLOCK *)((char *)a1 + 221);
      }
      else if ( a2 )
      {
        v21 = a2 - 1;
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
                v25 = (RTL_SRWLOCK *)((char *)a1 + 220);
                v20 = 6LL;
              }
              else
              {
                v25 = (RTL_SRWLOCK *)((char *)a1 + 219);
                v20 = 5LL;
              }
            }
            else
            {
              v25 = (RTL_SRWLOCK *)((char *)a1 + 217);
              v20 = 4LL;
            }
          }
          else
          {
            v25 = (RTL_SRWLOCK *)((char *)a1 + 218);
            v20 = 3LL;
          }
        }
        else
        {
          v25 = (RTL_SRWLOCK *)((char *)a1 + 222);
          v20 = 1LL;
        }
      }
      else
      {
        v25 = a1 + 27;
        v20 = 0LL;
      }
      CImmersiveSettingsCache::_LoadSetting(v6, v20, v25, a3);
    }
  }
  else
  {
    v8 = *((_DWORD *)&a1[30].Ptr + v7 + 1);
    v9 = (void **)&unk_180463AC0;
    v10 = (unsigned int)v7;
    v11 = v8;
    while ( *(_DWORD *)v9 != a2 )
    {
      v9 += 5;
      if ( v9 == &std::_Ref_count<BroadcastDVRActiveAppInfo>::`vftable' )
        goto LABEL_14;
    }
    v12 = (unsigned __int8 (*)(void))v9[4];
    if ( v12 )
    {
      v11 = v12();
    }
    else
    {
      pvData = 0;
      v13 = (const WCHAR *)v9[2];
      v14 = (const WCHAR *)v9[1];
      v15 = *((_DWORD *)v9 + 6);
      pcbData = 4;
      ValueW = RegGetValueW(HKEY_CURRENT_USER, v14, v13, 0x10u, 0LL, &pvData, &pcbData);
      v17 = ValueW < 0;
      if ( ValueW > 0 )
        v17 = 1;
      if ( v17 )
      {
        v34 = 4;
        v18 = RegGetValueW(HKEY_LOCAL_MACHINE, v14, v13, 0x10u, 0LL, &pvData, &v34);
        v19 = v18;
        if ( v18 > 0 )
          v19 = (unsigned __int16)v18 | 0x80070000;
        v11 = pvData;
        if ( v19 < 0 )
          v11 = v15;
      }
      else
      {
        v11 = pvData;
      }
    }
LABEL_14:
    *((_DWORD *)&a1[30].Ptr + v10 + 1) = v11;
    *a3 = v8 != v11;
  }
LABEL_15:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
