/*
 * XREFs of ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800CE1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::GetValue(
        _QWORD *a1,
        _QWORD *a2)
{
  int v4; // eax
  int PVStatics; // ebx
  HSTRING v6; // r15
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  HSTRING *v9; // rbx
  HRESULT v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  HSTRING v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  INT32 result; // [rsp+60h] [rbp+30h] BYREF
  __int64 v19; // [rsp+68h] [rbp+38h] BYREF
  HSTRING newString; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 280LL))(a1);
  PVStatics = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)PVStatics;
  }
  v19 = 0LL;
  v6 = (HSTRING)a1[30];
  v7 = a1[27];
  v8 = 0LL;
  if ( v7 )
  {
    while ( WindowsCompareStringOrdinal(*(HSTRING *)(*(_QWORD *)(a1[26] + 8 * v8) + 8LL), v6, &result) < 0 || result )
    {
      if ( ++v8 >= v7 )
        goto LABEL_7;
    }
    v9 = *(HSTRING **)(a1[26] + 8 * v8);
  }
  else
  {
LABEL_7:
    v9 = 0LL;
  }
  if ( !v9 )
  {
    PVStatics = -2147024637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80070103LL);
    goto LABEL_26;
  }
  WindowsDeleteString(0LL);
  newString = 0LL;
  v10 = WindowsDuplicateString(*v9, &newString);
  PVStatics = v10;
  if ( v10 >= 0 )
  {
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    v13 = newString;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, __int64 *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v13,
                        &v19),
          PVStatics < 0) )
    {
      v14 = 0LL;
      v19 = 0LL;
    }
    else
    {
      v14 = v19;
    }
    if ( PVStatics >= 0 )
    {
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        v14 = v19;
      }
      *a2 = v14;
      PVStatics = 0;
      goto LABEL_25;
    }
    v11 = (unsigned int)PVStatics;
    v12 = 54LL;
  }
  else
  {
    v11 = (unsigned int)v10;
    v12 = 52LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)v11);
LABEL_25:
  WindowsDeleteString(newString);
  newString = 0LL;
LABEL_26:
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)PVStatics;
}
