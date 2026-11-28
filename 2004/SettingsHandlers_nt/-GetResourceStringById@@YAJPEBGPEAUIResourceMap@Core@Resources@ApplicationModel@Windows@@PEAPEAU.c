/*
 * XREFs of ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18005CF40
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetResourceStringById(
        const unsigned __int16 *a1,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap *a2,
        HSTRING *a3)
{
  HSTRING_HEADER *v5; // rdi
  int v6; // edi
  __int64 v7; // rbx
  HSTRING v8; // rax
  HSTRING v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER v13; // [rsp+38h] [rbp-28h] BYREF

  string[1] = (HSTRING)-2LL;
  string[0] = (HSTRING)a1;
  *a3 = 0LL;
  v11 = 0LL;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const WCHAR **)string);
  v6 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *, PVOID, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v5[1].Reserved.Reserved1,
         &v11);
  v7 = v11;
  if ( v6 >= 0 )
  {
    if ( v11 )
    {
      string[0] = 0LL;
      WindowsDeleteString(0LL);
      string[0] = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 80LL))(v7, string);
      if ( v6 < 0 )
      {
        v9 = string[0];
      }
      else
      {
        v8 = string[0];
        v9 = 0LL;
        string[0] = 0LL;
        *a3 = v8;
      }
      WindowsDeleteString(v9);
      v7 = v11;
    }
    else
    {
      v6 = -2147024893;
    }
  }
  if ( v7 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
