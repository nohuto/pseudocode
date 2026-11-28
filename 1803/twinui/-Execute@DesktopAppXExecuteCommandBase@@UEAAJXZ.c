/*
 * XREFs of ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x1800D53E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800108AC (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D3CEC (--$As@UIObjectWithSite@@@-$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopAppXExecuteCommandBase::Execute(DesktopAppXExecuteCommandBase *this)
{
  HRESULT v2; // eax
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(
           &GUID_168eb462_775f_42ae_9111_d714b2306c2e,
           0LL,
           1u,
           &GUID_72e3a5b0_8fea_485c_9f8b_822b16dba17f,
           &ppv);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        67LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v2);
    v8 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IDesktopAppXActivator>::As<IObjectWithSite>(&ppv, &v8) >= 0 )
    {
      LaunchExecuteCommandBase::GetSite((__int64)this - 40, &v9);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v9);
      if ( v3 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          73LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v3);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    }
    (*(void (__fastcall **)(char *, LPVOID))(*((_QWORD *)this - 5) + 32LL))((char *)this - 40, ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x50,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
                           v4);
  }
  return result;
}
