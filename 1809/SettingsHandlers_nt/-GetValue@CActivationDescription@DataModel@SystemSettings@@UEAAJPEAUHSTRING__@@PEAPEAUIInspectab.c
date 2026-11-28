/*
 * XREFs of ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D5560
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C3E4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800953A8 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800BAB28 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C1598 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800D4920 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::GetValue(
        SystemSettings::DataModel::CActivationDescription *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const WCHAR *v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  int v12; // ecx
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  int v15; // eax
  _RTL_CRITICAL_SECTION *v17[3]; // [rsp+20h] [rbp-18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::DataModel::g_licensingDataLock, v17);
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v7 = 0;
  if ( Current && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)Current + 40) >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E0DE0, v8) )
    {
      v10 = (const WCHAR *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 239);
      if ( !v10 )
      {
        v7 = -2147467259;
        v12 = -2147467259;
        goto LABEL_14;
      }
      StringRawBuffer = v10;
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E0DC8, v9) )
        goto LABEL_15;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                             &string,
                             v13);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
        v5 = string;
        goto LABEL_15;
      }
      v5 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    }
    v15 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
    v7 = v15;
    if ( v15 < 0 )
    {
      v12 = v15;
LABEL_14:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    }
  }
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v17);
  WindowsDeleteString(v5);
  return v7;
}
