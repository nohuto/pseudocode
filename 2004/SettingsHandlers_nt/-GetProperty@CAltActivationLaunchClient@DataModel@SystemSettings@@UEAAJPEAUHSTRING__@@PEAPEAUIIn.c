/*
 * XREFs of ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180089B50
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18008CF7C (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::GetProperty(
        LPCWSTR *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v6; // rbx
  HMODULE Library; // r12
  int PVStatics; // edi
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rsi
  const WCHAR *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  const WCHAR *v16; // rax
  char v17; // si
  __int64 v18; // rdx
  __int64 v19; // rcx
  const WCHAR *v20; // rax
  __int64 v21; // rax
  HSTRING *v22; // r8
  wchar_t *v23; // rcx
  int v24; // eax
  PCWSTR v25; // rax
  HSTRING *v26; // r8
  const WCHAR *v27; // rcx
  const WCHAR *v28; // rax
  const WCHAR *v29; // rax
  unsigned __int16 *v30; // rbx
  HANDLE ProcessHeap; // rax
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v34; // [rsp+38h] [rbp-18h]
  __int64 v35; // [rsp+40h] [rbp-10h]
  HSTRING v36; // [rsp+98h] [rbp+48h] BYREF

  v35 = -2LL;
  v34 = 0LL;
  v6 = 0LL;
  string = 0LL;
  v36 = 0LL;
  Library = 0LL;
  PVStatics = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v10 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HyperlinkText", -1, 0) == 2 )
  {
    Library = LoadLibraryExW(this[31], 0LL, 2u);
    if ( (int)CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(Library) < 0 )
    {
      WindowsDeleteString(0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Activation_LaunchAltClient_Description",
                             &string,
                             v14);
      PVStatics = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ResourceStringById);
        v6 = string;
        goto LABEL_42;
      }
      v6 = string;
      v11 = WindowsGetStringRawBuffer(string, 0LL);
    }
    else
    {
      v11 = (const WCHAR *)v34;
    }
    v12 = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
    PVStatics = v12;
    if ( v12 >= 0 )
      goto LABEL_42;
    v13 = (unsigned int)v12;
LABEL_41:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
LABEL_42:
    if ( Library )
      FreeLibrary(Library);
    goto LABEL_44;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"IsLaunchError", -1, 0) != 2 )
  {
    v20 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v20, -1, L"ErrorMessage", -1, 0) != 2 )
    {
      v28 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v28, -1, L"GlyphIcon", -1, 0) != 2 )
      {
        v29 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v29, -1, L"UsePrivateFonts", -1, 0) == 2 )
        {
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              0LL,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics < 0 )
          {
            v13 = (unsigned int)PVStatics;
            goto LABEL_41;
          }
        }
        goto LABEL_44;
      }
      v27 = (const WCHAR *)&unk_1802BF918;
      goto LABEL_31;
    }
    if ( this[31] )
      goto LABEL_25;
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)(2 * v21) );
    if ( !v21 )
    {
LABEL_25:
      WindowsDeleteString(0LL);
      v23 = L"SystemSettings_Activation_LaunchAltClient_NotDefined_ErrorMessage";
    }
    else
    {
      if ( !*((_BYTE *)this + 256) )
      {
LABEL_26:
        v25 = WindowsGetStringRawBuffer(v36, 0LL);
        do
          ++v10;
        while ( v25[v10] );
        if ( !v10 )
        {
          WindowsDeleteString(v36);
          v36 = 0LL;
          v24 = SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_Activation_LaunchAltClient_ErrorMessage",
                  &v36,
                  v26);
          PVStatics = v24;
          if ( v24 < 0 )
            goto LABEL_24;
        }
        v27 = WindowsGetStringRawBuffer(v36, 0LL);
LABEL_31:
        v24 = SystemSettings::DataModel::PropValueHelper::CreateString(v27, a3);
        PVStatics = v24;
        if ( v24 >= 0 )
          goto LABEL_44;
        goto LABEL_24;
      }
      WindowsDeleteString(0LL);
      v23 = L"SystemSettings_Activation_LaunchAltClient_LaunchFailed_ErrorMessage";
    }
    v24 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v23, &v36, v22);
    PVStatics = v24;
    if ( v24 < 0 )
    {
LABEL_24:
      v19 = (unsigned int)v24;
      goto LABEL_15;
    }
    goto LABEL_26;
  }
  v17 = *((_BYTE *)this + 256);
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (LOBYTE(v18) = v17,
        PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v18,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v19 = (unsigned int)PVStatics;
LABEL_15:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v19);
  }
LABEL_44:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)PVStatics);
  WindowsDeleteString(v36);
  WindowsDeleteString(v6);
  if ( v34 )
  {
    v30 = v34 - 2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v30);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return (unsigned int)PVStatics;
}
