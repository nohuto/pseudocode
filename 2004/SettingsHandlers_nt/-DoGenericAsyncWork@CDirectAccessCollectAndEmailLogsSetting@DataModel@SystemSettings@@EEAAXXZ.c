/*
 * XREFs of ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x180099990
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800614A8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800A8B04 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 *     ?_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800A8DF4 (-_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this)
{
  unsigned __int16 *v2; // rbx
  unsigned __int64 v3; // rcx
  signed int LastError; // eax
  int FileNameWithTimestamp; // edi
  void *v6; // rcx
  int v7; // eax
  signed int v8; // edx
  unsigned __int16 *v9[3]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID pv[3]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v11; // [rsp+58h] [rbp-B0h]
  __int64 v12; // [rsp+60h] [rbp-A8h]
  __int64 v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-98h]
  WCHAR Buffer[264]; // [rsp+78h] [rbp-90h] BYREF

  v14 = -2LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 30) + 24LL))((char *)this + 240);
  v12 = -1LL;
  v13 = -1LL;
  v2 = 0LL;
  v11 = 0LL;
  memset_0(Buffer, 0, 0x20AuLL);
  if ( GetTempPathW(0x105u, Buffer) )
    goto LABEL_5;
  LastError = GetLastError();
  v3 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v3 = (unsigned int)LastError;
  if ( (v3 & 0x80000000) == 0LL )
  {
LABEL_5:
    v9[0] = 0LL;
    v9[1] = (unsigned __int16 *)-1LL;
    v9[2] = (unsigned __int16 *)-1LL;
    FileNameWithTimestamp = SystemSettings::DataModel::CDirectAccessListener::_GenerateFileNameWithTimestamp(
                              (SystemSettings::DataModel::CDirectAccessListener *)v3,
                              v9);
    if ( FileNameWithTimestamp >= 0 )
    {
      memset(pv, 0, sizeof(pv));
      FileNameWithTimestamp = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                (__int64)pv,
                                (__int64)L"%ws%ws",
                                Buffer,
                                v9[0]);
      if ( FileNameWithTimestamp < 0 )
      {
        v6 = pv[0];
      }
      else
      {
        v2 = (unsigned __int16 *)pv[0];
        v6 = 0LL;
        v11 = pv[0];
      }
      if ( v6 )
        CoTaskMemFree(v6);
    }
    if ( v9[0] )
      CoTaskMemFree(v9[0]);
    if ( FileNameWithTimestamp >= 0 )
    {
      v7 = NcaExecuteAndCaptureLogs((void *)xmmword_1803938A0, v2);
      v8 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 <= 0 )
        v8 = v7;
      if ( v8 >= 0 )
        SystemSettings::DataModel::CDirectAccessListener::_SendEmail(
          (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
          v2);
    }
  }
  if ( v2 )
    CoTaskMemFree(v2);
  *((_BYTE *)this + 280) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
}
