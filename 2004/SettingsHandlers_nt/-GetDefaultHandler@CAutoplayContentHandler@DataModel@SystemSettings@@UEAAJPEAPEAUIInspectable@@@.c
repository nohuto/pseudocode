/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180092310
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180092458 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int String; // ebx
  LPVOID pv[4]; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize(this);
  if ( (int)result >= 0 )
  {
    pv[0] = 0LL;
    v5 = *((_QWORD *)this + 26);
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 88LL))(v5, 1LL, 0LL, pv) >= 0 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2);
    }
    else
    {
      *a2 = 0LL;
      String = 0;
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return String;
  }
  return result;
}
