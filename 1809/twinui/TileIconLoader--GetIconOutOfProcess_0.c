/*
 * XREFs of TileIconLoader::GetIconOutOfProcess_0 @ 0x1803FB97C
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1803F80FC (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileIconLoader::GetIconOutOfProcess_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_c82192ee_6cb5_4bc0_9ef0_fb818773790a,
         0LL,
         4u,
         &GUID_8a4427de_b11b_4a61_8977_844a3a7bc63b,
         &ppv);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, _DWORD, _QWORD *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           a2,
           *(_QWORD *)(a1 + 8),
           *(unsigned int *)(a1 + 16),
           *(_DWORD *)(a1 + 20),
           a3);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
