/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1801ECD5C
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1801EC864 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D8ECC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z @ 0x1801E62C4 (--0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x1801E64F8 (--1RoVariant@@QEAA@XZ.c)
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
  HSTRING v12; // rcx
  int v13; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r9
  int v18; // eax
  __int64 v20; // [rsp+20h] [rbp-49h]
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  int v22; // [rsp+38h] [rbp-31h]
  __int64 v23; // [rsp+40h] [rbp-29h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  int v25; // [rsp+50h] [rbp-19h]
  HSTRING *v26; // [rsp+58h] [rbp-11h]
  struct IInspectable *v27; // [rsp+60h] [rbp-9h] BYREF
  __int64 v28[4]; // [rsp+68h] [rbp-1h] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 128LL))(v5, &v23);
  if ( v6 >= 0 )
  {
    v24 = 0LL;
    v25 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v28, a2);
    v26 = (HSTRING *)&v24;
    v27 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v23 + 48LL))(
           v23,
           v28[0],
           &v27);
    v8 = v26;
    v6 = v7;
    RoVariant::RoVariant((RoVariant *)&string, v27);
    v9 = string;
    v10 = v22;
    string = 0LL;
    v22 = 0;
    RoVariant::~RoVariant((RoVariant *)&string);
    v11 = *v8;
    *v8 = v9;
    string = v11;
    LODWORD(v11) = *((_DWORD *)v8 + 2);
    *((_DWORD *)v8 + 2) = v10;
    v22 = (int)v11;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      string = 0LL;
      if ( v25 == 7 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 152LL))(v24, &string);
        v12 = string;
        v6 = v13;
        if ( v13 >= 0 )
        {
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          v17 = -1LL;
          do
            ++v17;
          while ( StringRawBuffer[v17] );
          v18 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, StringRawBuffer, v17, v20, a3);
          v12 = string;
          v6 = v18;
        }
      }
      else
      {
        v6 = -2147316576;
        if ( v25 < 0 )
          v6 = v25;
      }
      if ( v12 )
        WindowsDeleteString(v12);
    }
    RoVariant::~RoVariant((RoVariant *)&v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v6;
}
