/*
 * XREFs of ?SaveMUID@CortanaMUID@@YAJPEBG@Z @ 0x1800FC784
 * Callers:
 *     ?ResetMUID@CortanaMUID@@YAJXZ @ 0x1800FC650 (-ResetMUID@CortanaMUID@@YAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaMUID::SaveMUID(CortanaMUID *this, const unsigned __int16 *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
         0LL,
         5u,
         &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 27LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanamuid.h",
      (const char *)(unsigned int)v3);
    goto LABEL_6;
  }
  v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, const wchar_t *, CortanaMUID *))(*(_QWORD *)ppv + 64LL))(
         ppv,
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
         L"CortanaMUID",
         this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 28LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
