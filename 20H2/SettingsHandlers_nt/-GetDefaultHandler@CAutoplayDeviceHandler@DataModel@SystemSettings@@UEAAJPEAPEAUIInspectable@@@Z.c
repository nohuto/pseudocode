/*
 * XREFs of ?GetDefaultHandler@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800922C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        struct IInspectable **a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int String; // ebx
  LPVOID pv[4]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  pv[0] = 0LL;
  v4 = *((_QWORD *)this + 27);
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v4 + 96LL))(v4, 1LL, pv);
  String = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147024894 )
    {
      *a2 = 0LL;
      String = 0;
    }
  }
  else
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2);
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return String;
}
