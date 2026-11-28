/*
 * XREFs of ?GetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180092B30
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        struct IInspectable **a2)
{
  int String; // ebx
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v8; // rcx
  __int64 v9; // rcx
  int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  v11 = 0LL;
  String = QuerySourceCreateFromKey(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
             0LL,
             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             &v11);
  if ( String >= 0 )
  {
    v6 = v11;
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 28), 0LL);
    String = (*(__int64 (__fastcall **)(__int64, PCWSTR, const unsigned __int16 *, int *))(*(_QWORD *)v6 + 40LL))(
               v6,
               StringRawBuffer,
               L"DXPDeviceCPLDefault",
               &v10);
    if ( String >= 0 )
    {
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          if ( v10 == 2 )
          {
            *a2 = 0LL;
            String = 0;
          }
          else
          {
            String = -2147467259;
          }
          goto LABEL_13;
        }
        v8 = L"MSTakeNoAction";
      }
      else
      {
        v8 = L"MSLaunchDeviceStage";
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a2);
    }
  }
LABEL_13:
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)String;
}
