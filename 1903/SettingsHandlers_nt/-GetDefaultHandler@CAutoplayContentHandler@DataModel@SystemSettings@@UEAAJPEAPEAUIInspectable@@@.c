/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F9230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1800F9A9C (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        struct IInspectable **a2)
{
  unsigned int String; // edi
  __int64 result; // rax
  __int64 v6; // rbx
  unsigned int v7; // r8d
  unsigned __int16 *v8; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h]

  String = 0;
  *a2 = 0LL;
  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize(this);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v6 = *((_QWORD *)this + 26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v6 + 88LL))(
           v6,
           1LL,
           0LL,
           &v8) >= 0 )
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a2, v7);
    else
      *a2 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    return String;
  }
  return result;
}
