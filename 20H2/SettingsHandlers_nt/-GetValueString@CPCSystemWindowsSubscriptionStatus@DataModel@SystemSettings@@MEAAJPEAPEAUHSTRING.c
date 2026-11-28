/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180088420
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176DC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008D0D8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  HRESULT v6; // eax
  HSTRING v7; // rbx
  unsigned __int16 **StringRawBuffer; // rbx
  wchar_t *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  const WCHAR *v12; // rax
  HSTRING v13; // rax
  HSTRING v14; // rcx
  HSTRING v16; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING v17; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING v18; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pdwValue[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  const WCHAR *v23[2]; // [rsp+70h] [rbp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-88h] BYREF
  HSTRING string; // [rsp+98h] [rbp-70h] BYREF
  _WORD v26[264]; // [rsp+A8h] [rbp-60h] BYREF

  v23[1] = (const WCHAR *)-2LL;
  pv = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v26[0] = 0;
  pdwValue[0] = 0;
  v4 = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", pdwValue);
  v5 = v4;
  if ( v4 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v4);
    goto LABEL_34;
  }
  if ( pdwValue[0] && **((_DWORD **)this + 30) )
  {
    v16 = 0LL;
    v17 = 0LL;
    string = 0LL;
    v6 = WindowsCreateStringReference(
           L"Windows.System.Internal.Clip.SubscriptionsManager",
           0x31u,
           &hstringHeader,
           &string);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
      JUMPOUT(0x180088786LL);
    }
    v16 = 0LL;
    v5 = RoActivateInstance(string, &v18);
    if ( v5 >= 0 )
    {
      if ( *(_QWORD *)&GUID_7036cf0c_e000_4301_9c6e_96061663576c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
        && *(_QWORD *)GUID_7036cf0c_e000_4301_9c6e_96061663576c.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
      {
        v16 = v18;
      }
      else
      {
        v5 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v18)(
               v18,
               &GUID_7036cf0c_e000_4301_9c6e_96061663576c,
               &v16);
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    if ( v5 < 0 )
      goto LABEL_30;
    v7 = v16;
    WindowsDeleteString(v17);
    v17 = 0LL;
    (*(void (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v7 + 64LL))(v7, &v17);
    if ( WindowsIsStringEmpty(v17) )
    {
      if ( !(unsigned int)BrandingLoadStringForEdition(
                            L"Basebrd",
                            12LL,
                            *(unsigned int *)(*((_QWORD *)this + 30) + 4LL),
                            v26,
                            260,
                            0) )
      {
        v5 = -2147467259;
        goto LABEL_30;
      }
      StringRawBuffer = (unsigned __int16 **)v26;
    }
    else
    {
      StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(v17, 0LL);
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 30) + 8LL) == 2 )
    {
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v9 = L"SystemSettings_Activation_SubscriptionExpired";
    }
    else
    {
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v9 = L"SystemSettings_Activation_SubscriptionActive";
    }
    v22 = -1LL;
    v21 = -1LL;
    v10 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)v9,
            (const unsigned __int16 *)&pv,
            StringRawBuffer);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
LABEL_31:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
LABEL_32:
      WindowsDeleteString(v17);
      v17 = 0LL;
      v14 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_34;
    }
    v12 = &pszDefault;
    if ( pv )
      v12 = (const WCHAR *)pv;
    v23[0] = v12;
    v18 = 0LL;
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v18, v23);
    v13 = v18;
    v18 = 0LL;
    *a2 = v13;
    WindowsDeleteString(0LL);
    if ( v5 >= 0 )
      goto LABEL_32;
LABEL_30:
    v11 = (unsigned int)v5;
    goto LABEL_31;
  }
LABEL_34:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v5);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v5;
}
