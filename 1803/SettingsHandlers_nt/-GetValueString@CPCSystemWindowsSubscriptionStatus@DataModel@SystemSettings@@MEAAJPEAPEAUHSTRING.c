/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800CA8A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800C93A4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800CC058 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  int String; // eax
  unsigned int v5; // ebx
  int v6; // ecx
  _DWORD *v7; // rax
  int v8; // ebx
  SystemSettings::DataModel *v9; // rcx
  HSTRING *v10; // r8
  DWORD pdwValue[2]; // [rsp+38h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h]
  __int64 v15; // [rsp+50h] [rbp-B8h]
  __int64 v16; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v17[66]; // [rsp+68h] [rbp-A0h] BYREF

  v16 = -2LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  LOWORD(v17[0]) = 0;
  pdwValue[0] = 0;
  String = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", pdwValue);
  v5 = String;
  if ( String < 0 )
    goto LABEL_2;
  if ( pdwValue[0] )
  {
    v7 = (_DWORD *)*((_QWORD *)this + 30);
    if ( *v7 )
    {
      if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, (unsigned int)v7[1], v17, 260, 0) )
      {
        v5 = -2147467259;
        v6 = -2147467259;
        goto LABEL_13;
      }
      v8 = *(_DWORD *)(*((_QWORD *)this + 30) + 8LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v9 = (SystemSettings::DataModel *)(v8 == 2
                                       ? L"SystemSettings_Activation_SubscriptionExpired"
                                       : L"SystemSettings_Activation_SubscriptionActive");
      String = SystemSettings::DataModel::FormatResourceMessageArgAlloc(v9, (STRSAFE_LPWSTR *)&v13, v17);
      v5 = String;
      if ( String < 0
        || (String = SystemSettings::DataModel::WindowsCreateString(v13, (const unsigned __int16 *)a2, v10),
            v5 = String,
            String < 0) )
      {
LABEL_2:
        v6 = String;
LABEL_13:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
      }
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v5;
}
