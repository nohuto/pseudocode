/*
 * XREFs of ?GetContentLabel@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800D12C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D1CE0 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::GetContentLabel(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  int String; // ebx
  unsigned __int16 *v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  *a2 = 0LL;
  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize(this);
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v5 = *((_QWORD *)this + 26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    String = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v5 + 64LL))(v5, &v7);
    if ( String >= 0 )
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    return (unsigned int)String;
  }
  return result;
}
