/*
 * XREFs of ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F2340
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800AF458 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800DEA4C (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::GetValue(
        SystemSettings::DataModel::CActivationDescription *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v4; // rbx
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const WCHAR *StringRawBuffer; // rcx
  unsigned int v11; // r8d
  int v12; // ecx
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  int v15; // eax
  _RTL_CRITICAL_SECTION *v17[3]; // [rsp+20h] [rbp-18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  string = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::DataModel::g_licensingDataLock, v17);
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v7 = 0;
  if ( Current && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)Current + 40) >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291B48, v8) )
    {
      StringRawBuffer = (const WCHAR *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
                                       + 239);
      if ( !StringRawBuffer )
      {
        v7 = -2147467259;
        v12 = -2147467259;
LABEL_12:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
        goto LABEL_13;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291BE8, v9) )
        goto LABEL_13;
      WindowsDeleteString(0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                             &string,
                             v13);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
        v4 = string;
        goto LABEL_13;
      }
      v4 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    }
    v15 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, v11);
    v7 = v15;
    if ( v15 < 0 )
    {
      v12 = v15;
      goto LABEL_12;
    }
  }
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v17);
  WindowsDeleteString(v4);
  return v7;
}
