/*
 * XREFs of ?GetProperty@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180082C90
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::GetProperty(
        SystemSettings::DataModel::CActivationBuyKey *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  int PVStatics; // edi
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  const WCHAR *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  __int64 v15; // rdx
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  string = 0LL;
  PVStatics = 0;
  if ( !a3 )
  {
    PVStatics = -2147024809;
LABEL_16:
    v12 = (unsigned int)PVStatics;
    goto LABEL_17;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HyperlinkText", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Activation_BuyKeyDescription",
                           &string,
                           v8);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ResourceStringById);
      v5 = string;
      goto LABEL_18;
    }
    v5 = string;
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    goto LABEL_7;
  }
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"GlyphIcon", -1, 0) == 2 )
  {
    v10 = (const WCHAR *)&word_1802BD248;
LABEL_7:
    v11 = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
    PVStatics = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
LABEL_17:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"UsePrivateFonts", -1, 0) == 2 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v15) = 1,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v15,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
      goto LABEL_16;
  }
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)PVStatics);
  WindowsDeleteString(v5);
  return (unsigned int)PVStatics;
}
