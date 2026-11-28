/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1803C1980
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1803C1724 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003580C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z @ 0x1800A981C (--0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x1800A9924 (--1RoVariant@@QEAA@XZ.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800A9C00 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rbx
  int v6; // r14d
  int v7; // eax
  HSTRING *v8; // rsi
  HSTRING v9; // rbx
  int v10; // edi
  HSTRING v11; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-49h]
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  int v19; // [rsp+38h] [rbp-31h]
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  HSTRING *v21; // [rsp+48h] [rbp-21h] BYREF
  struct IInspectable *v22; // [rsp+50h] [rbp-19h] BYREF
  HSTRING *v23; // [rsp+58h] [rbp-11h] BYREF
  int v24; // [rsp+60h] [rbp-9h]
  __int64 v25[4]; // [rsp+68h] [rbp-1h] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 128LL))(v5, &v20);
  if ( v6 >= 0 )
  {
    v23 = 0LL;
    v24 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v25, a2);
    v21 = (HSTRING *)&v23;
    v22 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v20 + 48LL))(
           v20,
           v25[0],
           &v22);
    v8 = v21;
    v6 = v7;
    RoVariant::RoVariant((RoVariant *)&string, v22);
    v9 = string;
    v10 = v19;
    string = 0LL;
    v19 = 0;
    RoVariant::~RoVariant((RoVariant *)&string);
    v11 = *v8;
    *v8 = v9;
    string = v11;
    LODWORD(v11) = *((_DWORD *)v8 + 2);
    *((_DWORD *)v8 + 2) = v10;
    v19 = (int)v11;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v6 >= 0 )
    {
      v21 = v23;
      LODWORD(v22) = v24;
      string = 0LL;
      v6 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v21, &string);
      if ( v6 >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v15 = -1LL;
        do
          ++v15;
        while ( StringRawBuffer[v15] );
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, StringRawBuffer, v15, v17, a3);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    RoVariant::~RoVariant((RoVariant *)&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v6;
}
