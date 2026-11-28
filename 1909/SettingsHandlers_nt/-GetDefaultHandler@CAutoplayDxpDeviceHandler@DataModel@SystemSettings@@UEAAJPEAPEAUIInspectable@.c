/*
 * XREFs of ?GetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F9DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        struct IInspectable **a2)
{
  unsigned int v4; // edi
  int String; // eax
  __int64 v7; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v9; // r8d
  const HSTRING__ *v10; // rcx
  int v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  String = QuerySourceCreateFromKey(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
             0LL,
             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             &v12);
  if ( String >= 0 )
  {
    v7 = v12;
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 28), 0LL);
    String = (*(__int64 (__fastcall **)(__int64, PCWSTR, const unsigned __int16 *, int *))(*(_QWORD *)v7 + 40LL))(
               v7,
               StringRawBuffer,
               L"DXPDeviceCPLDefault",
               &v11);
    if ( String >= 0 )
    {
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          if ( v11 == 2 )
            *a2 = 0LL;
          else
            v4 = -2147467259;
          goto LABEL_14;
        }
        v10 = &stru_1802ED668;
      }
      else
      {
        v10 = &stru_1802ED7A8;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a2, v9);
    }
  }
  v4 = String;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v4;
}
