/*
 * XREFs of ?GetDefaultHandler@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F92F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        struct IInspectable **a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int String; // ebx
  unsigned __int16 *v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v4 = *((_QWORD *)this + 27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v4 + 96LL))(v4, 1LL, &v8);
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
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a2, v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return String;
}
