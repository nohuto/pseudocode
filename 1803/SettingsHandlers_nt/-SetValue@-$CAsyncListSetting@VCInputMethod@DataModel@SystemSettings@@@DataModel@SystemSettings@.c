/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800376D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180035528 (-GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C6C8C (--1String@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod>::SetValue(
        _QWORD *a1,
        HSTRING a2)
{
  unsigned __int64 v4; // r14
  HRESULT DisplayString; // eax
  unsigned __int32 v6; // esi
  const char *v7; // r9
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v10; // r8
  int v11; // eax
  unsigned int v12; // esi
  HSTRING *v13; // r8
  unsigned __int64 i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v16; // [rsp+50h] [rbp+8h] BYREF
  char v17; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 27, &v17);
    v4 = a1[35];
    for ( i = 0LL; i < v4; ++i )
    {
      v16 = 0LL;
      DisplayString = SystemSettings::DataModel::CInputMethod::GetDisplayString(
                        *(SystemSettings::DataModel::CInputMethod **)(a1[34] + 8 * i),
                        &v16,
                        v13);
      v6 = DisplayString;
      if ( DisplayString < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA81,
          (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)DisplayString,
          -2);
        Windows::Internal::String::~String((Windows::Internal::String *)&v16);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v17);
        return v6;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)v16, StringRawBuffer, v10) )
      {
        a1[33] = i;
        v11 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 312LL))(a1, *(_QWORD *)(a1[34] + 8 * i));
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA86,
            (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v11,
            -2);
          Windows::Internal::String::~String((Windows::Internal::String *)&v16);
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v17);
          return v12;
        }
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&v16);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA8C,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v7);
  }
  return result;
}
