/*
 * XREFs of ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1800DAD9C
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetResourceStringById(
        const WCHAR *a1,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap *a2,
        HSTRING *a3)
{
  HSTRING v5; // rbx
  HSTRING_HEADER *v6; // rdi
  int v7; // edi
  __int64 v8; // rdi
  HSTRING v9; // rax
  WCHAR *v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER v13; // [rsp+38h] [rbp-28h] BYREF

  v12[1] = -2LL;
  v11 = (WCHAR *)a1;
  v5 = 0LL;
  *a3 = 0LL;
  v12[0] = 0LL;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const WCHAR **)&v11, (unsigned int)a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  v7 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *, PVOID, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v6[1].Reserved.Reserved1,
         v12);
  if ( v7 >= 0 )
  {
    v8 = v12[0];
    if ( v12[0] )
    {
      v11 = 0LL;
      WindowsDeleteString(0LL);
      v11 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, WCHAR **))(*(_QWORD *)v8 + 80LL))(v8, &v11);
      if ( v7 < 0 )
      {
        v5 = (HSTRING)v11;
      }
      else
      {
        v9 = (HSTRING)v11;
        v11 = 0LL;
        *a3 = v9;
      }
      WindowsDeleteString(v5);
    }
    else
    {
      v7 = -2147024893;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return (unsigned int)v7;
}
