/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180084E20
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180060678 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180080EC8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180082444 (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180210944 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  unsigned __int16 *v4; // rdi
  __int64 (__fastcall *v5)(SystemSettings::DataModel::CActivationDescription *, char *); // rax
  WCHAR *v6; // r14
  HRESULT v7; // ebx
  SystemSettings::DataModel *v8; // rbx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned __int16 **v10; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v12; // r8
  unsigned __int16 *v13; // rsi
  int v14; // eax
  void *v15; // rbx
  int v16; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *v17; // rax
  unsigned __int16 **v18; // r8
  SystemSettings::DataModel *v19; // rcx
  const unsigned __int16 *v20; // rbx
  int v21; // esi
  unsigned __int16 **v22; // r8
  int v23; // ebx
  void *v24; // r15
  int v25; // eax
  unsigned __int16 *v26; // rsi
  int v27; // eax
  const WCHAR *v28; // rax
  unsigned __int16 *v30; // [rsp+30h] [rbp-39h] BYREF
  __int64 v31; // [rsp+38h] [rbp-31h]
  __int64 v32; // [rsp+40h] [rbp-29h]
  unsigned __int16 *v33; // [rsp+48h] [rbp-21h] BYREF
  __int64 v34; // [rsp+50h] [rbp-19h]
  __int64 v35; // [rsp+58h] [rbp-11h]
  LPVOID pv; // [rsp+60h] [rbp-9h] BYREF
  __int64 v37; // [rsp+68h] [rbp-1h]
  __int64 v38; // [rsp+70h] [rbp+7h]
  _QWORD v39[9]; // [rsp+78h] [rbp+Fh] BYREF
  char v40; // [rsp+D0h] [rbp+67h] BYREF
  HSTRING string; // [rsp+E0h] [rbp+77h] BYREF
  const WCHAR *v42; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)this;
  v30 = 0LL;
  v31 = 0LL;
  v4 = 0LL;
  v32 = 0LL;
  v5 = *(__int64 (__fastcall **)(SystemSettings::DataModel::CActivationDescription *, char *))(v2 + 80);
  v6 = 0LL;
  memset(v39, 0, 24);
  v7 = v5(this, &v40);
  if ( v7 < 0 || !v40 )
    goto LABEL_30;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v8 = (SystemSettings::DataModel *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
                                      + 240);
    if ( v8 )
    {
      v33 = 0LL;
      pv = 0LL;
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(
                  Current,
                  (unsigned __int16 **)&string) >= 0 )
      {
        v34 = -1LL;
        v35 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                               &v33,
                               v10);
        v13 = v33;
        if ( ResourceStringById >= 0 )
        {
          v37 = -1LL;
          v38 = -1LL;
          v14 = SystemSettings::DataModel::GetResourceStringById(v8, (unsigned __int16 **)&pv, v12);
          v15 = pv;
          if ( v14 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v30,
              (__int64)L"%ws %ws %ws",
              v13,
              string,
              pv);
            v4 = v30;
          }
          if ( v15 )
            CoTaskMemFree(v15);
        }
        if ( v13 )
          CoTaskMemFree(v13);
      }
      goto LABEL_18;
    }
    v16 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 496);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v17 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v16 )
    {
      v20 = (const unsigned __int16 *)*((_QWORD *)v17 + 249);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v30,
        v20,
        0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_17;
    }
    v19 = (SystemSettings::DataModel *)*((_QWORD *)v17 + 237);
    if ( v19 )
    {
      v31 = -1LL;
      v32 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(v19, &v30, v18);
LABEL_17:
      v4 = v30;
    }
  }
LABEL_18:
  v21 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 495);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v23 = 0;
  if ( v21 < 0 )
  {
    pv = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v37 = -1LL;
    v38 = -1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
      (unsigned __int16 **)&pv,
      v22);
    v24 = pv;
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v33,
            (__int64)L"%ws 0x%X",
            pv,
            (unsigned int)v21);
    v26 = v33;
    if ( v25 >= 0 )
    {
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v39,
              (__int64)L"%ws %ws",
              v4,
              v33);
      v6 = (WCHAR *)v39[0];
      v23 = v27;
    }
    if ( v26 )
      CoTaskMemFree(v26);
    if ( v24 )
      CoTaskMemFree(v24);
    if ( v23 < 0 )
      CProviderUtils::LogError(v23, 0x1C22u);
  }
  string = 0LL;
  v28 = &pszDefault;
  if ( v6 )
    v28 = v6;
  v42 = v28;
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v42);
  *a2 = string;
  string = 0LL;
  WindowsDeleteString(0LL);
LABEL_30:
  if ( v6 )
    CoTaskMemFree(v6);
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)v7;
}
