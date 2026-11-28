/*
 * XREFs of ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@1@Z @ 0x180172ECC
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801690A4 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180172FEC (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(
        HSTRING this,
        HSTRING *a2,
        HSTRING *a3,
        HSTRING *a4)
{
  HSTRING v4; // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  HSTRING v11; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-30h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v13 = 0LL;
  v7 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v13,
         this);
  if ( v7 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v14, (const WCHAR **)off_1804425A0);
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v13 + 80LL))(
           v13,
           *(_QWORD *)(v8 + 24),
           &string);
    if ( v7 >= 0 )
    {
      WindowsDeleteString(0LL);
      v11 = 0LL;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v14, (const WCHAR **)off_1804425C0);
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(*(_QWORD *)v13 + 80LL))(
             v13,
             *(_QWORD *)(v9 + 24),
             &v11);
      if ( v7 < 0 )
      {
        v4 = v11;
      }
      else
      {
        *a2 = string;
        *a3 = v11;
        string = 0LL;
        v11 = 0LL;
      }
      WindowsDeleteString(v4);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v7;
}
