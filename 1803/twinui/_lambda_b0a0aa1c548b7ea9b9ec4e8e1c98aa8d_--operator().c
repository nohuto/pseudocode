/*
 * XREFs of _lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d_::operator() @ 0x1801CF78C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___::Run @ 0x1801D0300 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122230 (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d_::operator()(int *a1)
{
  int v1; // ebx
  GUID *v3; // rcx
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = &CLSID_ShareFlow;
  if ( v1 != 1 )
    v3 = &CLSID_DevicesFlow;
  v4 = CoCreateInstance(v3, 0LL, 5u, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 939LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_16;
  }
  if ( *a1 != 8 )
    goto LABEL_12;
  v12 = 0LL;
  v7 = Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(&ppv, &v12);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, 8LL);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 946LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
LABEL_12:
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *((_QWORD *)a1 + 2),
           *((_QWORD *)a1 + 1));
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_16;
    }
    v6 = 949LL;
    goto LABEL_14;
  }
  v8 = 945LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}
