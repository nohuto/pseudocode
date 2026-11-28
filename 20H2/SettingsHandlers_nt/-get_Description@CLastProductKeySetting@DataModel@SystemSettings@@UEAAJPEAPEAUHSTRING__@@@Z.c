/*
 * XREFs of ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180083DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176DC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800815A8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800827D4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x180083D98 (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008AC94 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLastProductKeySetting::get_Description(
        SystemSettings::DataModel::CLastProductKeySetting *this,
        HSTRING *a2)
{
  unsigned __int16 *v2; // rbx
  unsigned __int16 *v3; // rsi
  void *v4; // r14
  unsigned __int32 v6; // edi
  SystemSettings::DataModel::CActivationStateSingleton *v7; // rcx
  int LastProductKeyError; // eax
  unsigned __int16 **v9; // r8
  int ResourceStringById; // eax
  int v11; // eax
  unsigned __int16 *v12; // rax
  HSTRING v13; // rax
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+30h] [rbp-20h]
  _QWORD v19[3]; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v21; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0LL;
  v17 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v6 = 0;
  v21 = 0LL;
  v16 = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( (int)SystemSettings::DataModel::CLastProductKeySetting::IsErrorPresentInRegistry(
              (SystemSettings::DataModel::CLastProductKeySetting *)&string,
              (unsigned __int8 *)a2) >= 0
    && (_BYTE)string
    && SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    LastProductKeyError = SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
                            v7,
                            (int *)&string,
                            &v21);
    v6 = LastProductKeyError;
    if ( LastProductKeyError >= 0 )
    {
      v17 = -1LL;
      v18 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Activation_LastKeyError",
                             &v16,
                             v9);
      v6 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v2 = v21;
        v3 = v16;
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                v19,
                v16,
                v21,
                (unsigned int)string);
        v6 = v11;
        if ( v11 >= 0 )
        {
          v4 = (void *)v19[0];
          v12 = (unsigned __int16 *)&pszDefault;
          if ( v19[0] )
            v12 = (unsigned __int16 *)v19[0];
          string = 0LL;
          v21 = v12;
          v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v21);
          v13 = string;
          string = 0LL;
          *a2 = v13;
          WindowsDeleteString(0LL);
          if ( (v6 & 0x80000000) != 0 )
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
        }
        else
        {
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v11);
          v4 = (void *)v19[0];
        }
      }
      else
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ResourceStringById);
        v2 = v21;
        v3 = v16;
      }
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)LastProductKeyError);
      v2 = v21;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v4 )
    CoTaskMemFree(v4);
  if ( v3 )
    CoTaskMemFree(v3);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return v6;
}
