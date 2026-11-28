/*
 * XREFs of ?_GetResourceMapper@UIProcessSnapshot@@CA?AV?$ComPtr@UIResourceMapper@@@WRL@Microsoft@@K@Z @ 0x1802447EC
 * Callers:
 *     ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180243944 (--0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall UIProcessSnapshot::_GetResourceMapper(__int64 *a1, unsigned int a2)
{
  HRESULT v4; // eax
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, _QWORD, __int64 *); // rdi
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_3b2e0be3_3790_4e9d_bec4_91a532702e63,
         0LL,
         1u,
         &GUID_5efc7f9c_f5ed_45b1_a19b_3a1ba444263e,
         &ppv);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  *a1 = 0LL;
  v5 = ppv;
  v6 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v7 = v6(v5, a2, a1);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return a1;
}
