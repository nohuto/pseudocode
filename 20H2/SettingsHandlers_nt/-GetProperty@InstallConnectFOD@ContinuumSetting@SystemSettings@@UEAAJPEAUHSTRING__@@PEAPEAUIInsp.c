/*
 * XREFs of ?GetProperty@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::GetProperty(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  char *v6; // rbx
  void *v7; // rcx
  int ResourceStringById; // eax
  unsigned __int16 **v9; // r8
  int String; // ebx
  __int64 v11; // rdx
  void *v12; // rcx
  unsigned __int16 **v13; // r8
  void *v14; // rcx
  __int64 v15; // rdx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( !*((_BYTE *)this + 320) )
  {
    v6 = (char *)this + 272;
    v7 = (void *)*((_QWORD *)this + 34);
    if ( v7 )
    {
      CoTaskMemFree(v7);
      *(_QWORD *)v6 = 0LL;
    }
    *((_QWORD *)v6 + 1) = -1LL;
    *((_QWORD *)v6 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFOD_ActionDescription",
                           (unsigned __int16 **)v6,
                           (unsigned __int16 **)a3);
    String = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 1469LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)ResourceStringById);
      goto LABEL_17;
    }
    v12 = (void *)*((_QWORD *)this + 37);
    if ( v12 )
    {
      CoTaskMemFree(v12);
      *((_QWORD *)this + 37) = 0LL;
    }
    *((_QWORD *)this + 38) = -1LL;
    *((_QWORD *)this + 39) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFODRestart_ActionDescription",
                           (unsigned __int16 **)this + 37,
                           v9);
    String = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 1470LL;
      goto LABEL_6;
    }
    v14 = (void *)*((_QWORD *)this + 31);
    if ( v14 )
    {
      CoTaskMemFree(v14);
      *((_QWORD *)this + 31) = 0LL;
    }
    *((_QWORD *)this + 32) = -1LL;
    *((_QWORD *)this + 33) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFOD_LinkText",
                           (unsigned __int16 **)this + 31,
                           v13);
    String = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 1471LL;
      goto LABEL_6;
    }
    *((_BYTE *)this + 320) = 1;
  }
  String = 0;
LABEL_17:
  if ( String < 0 )
  {
    v15 = 1423LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"LinkText", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 31), a3);
    if ( String < 0 )
    {
      v15 = 1427LL;
      goto LABEL_19;
    }
  }
  else
  {
    v18 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v18, -1, L"ActionDescription", -1, 0) == 2 )
    {
      if ( dword_18039BB0C == 4 )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 37), a3);
        if ( String < 0 )
        {
          v15 = 1433LL;
          goto LABEL_19;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 34), a3);
        if ( String < 0 )
        {
          v15 = 1437LL;
          goto LABEL_19;
        }
      }
    }
  }
  return 0LL;
}
