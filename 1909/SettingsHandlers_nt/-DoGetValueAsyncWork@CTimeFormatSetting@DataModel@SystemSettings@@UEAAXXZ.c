/*
 * XREFs of ?DoGetValueAsyncWork@CTimeFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180134BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeFormatSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CTimeFormatSetting *this)
{
  signed int v2; // edi
  signed int LastError; // eax
  signed int v4; // eax
  const unsigned __int16 *v5; // r8
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  _RTL_CRITICAL_SECTION *v10; // [rsp+20h] [rbp-158h] BYREF
  WCHAR LCData[152]; // [rsp+30h] [rbp-148h] BYREF

  v2 = 0;
  if ( EnumTimeFormatsEx(
         SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc,
         0LL,
         *(_DWORD *)(*((_QWORD *)this + 11) + 28LL),
         (LPARAM)this) )
  {
    goto LABEL_5;
  }
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_5:
    memset_0(LCData, 0, 0x12CuLL);
    if ( !GetLocaleInfoEx(0LL, *(_DWORD *)(*((_QWORD *)this + 11) + 24LL), LCData, 150) )
    {
      v4 = GetLastError();
      v2 = v4;
      if ( v4 > 0 )
        v2 = (unsigned __int16)v4 | 0x80070000;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    v6 = *((_QWORD *)this + 35);
    v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
    v7 = 0LL;
    if ( v2 >= 0 )
    {
      while ( v7 < v6 )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(
               **(SystemSettings::DataModel ***)(*((_QWORD *)this + 34) + 8 * v7),
               LCData,
               v5) )
        {
          *((_QWORD *)this + 33) = v7;
        }
        ++v7;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
    if ( v2 >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues", v8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v9);
    }
  }
}
