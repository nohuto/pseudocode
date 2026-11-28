/*
 * XREFs of ?DoGetValueAsyncWork@CDateFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180134650
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDateFormatSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDateFormatSetting *this)
{
  signed int v2; // edi
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  WCHAR LCData[2]; // [rsp+30h] [rbp-158h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+38h] [rbp-150h] BYREF
  WCHAR v13[152]; // [rsp+40h] [rbp-148h] BYREF

  wcscpy((wchar_t *)LCData, L"\x01");
  v2 = 0;
  if ( GetLocaleInfoEx(0LL, 0x20001009u, LCData, 2) )
    goto LABEL_21;
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_21:
    if ( !EnumCalendarInfoExEx(
            SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc,
            0LL,
            *(CALID *)LCData,
            0LL,
            *(_DWORD *)(*((_QWORD *)this + 11) + 28LL),
            (LPARAM)this) )
    {
      v4 = GetLastError();
      v2 = v4;
      if ( v4 > 0 )
        v2 = (unsigned __int16)v4 | 0x80070000;
    }
    if ( v2 >= 0 )
    {
      memset_0(v13, 0, 0x12CuLL);
      if ( !GetLocaleInfoEx(0LL, *(_DWORD *)(*((_QWORD *)this + 11) + 24LL), v13, 150) )
      {
        v5 = GetLastError();
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v7 = *((_QWORD *)this + 35);
      v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
      v8 = 0LL;
      if ( v2 >= 0 )
      {
        while ( v8 < v7 )
        {
          if ( SystemSettings::DataModel::IsHstringEqual(
                 **(SystemSettings::DataModel ***)(*((_QWORD *)this + 34) + 8 * v8),
                 v13,
                 v6) )
          {
            *((_QWORD *)this + 33) = v8;
          }
          ++v8;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
      if ( v2 >= 0 )
      {
        *((_BYTE *)this + 256) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues", v9);
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v10);
      }
    }
  }
}
