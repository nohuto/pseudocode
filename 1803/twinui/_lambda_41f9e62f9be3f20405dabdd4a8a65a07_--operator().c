/*
 * XREFs of _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x1800DE9FC
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncStagedLambda__lambda_41f9e62f9be3f20405dabdd4a8a65a07____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800E8B80 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncStagedLambda__lambda_41f9e62f9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@3333PEAUHWND__@@@Z @ 0x1800DD2C8 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800DE554 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E4AE8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800E6424 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator()(
        Windows::Internal::AsyncWindowOperation *this,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // esi
  const struct _GUID *v8; // rdx
  int WindowData; // ebx
  __int64 v10; // rcx
  char v11; // bl
  char v12; // di
  char v13; // si
  __int64 v14; // rbp
  void *v15; // r14
  __int64 v16; // r15
  char v17; // r12
  PCWSTR StringRawBuffer; // rax
  _BYTE v20[168]; // [rsp+90h] [rbp-A8h] BYREF
  void *v21; // [rsp+140h] [rbp+8h] BYREF
  unsigned int v22; // [rsp+148h] [rbp+10h]
  __int64 v23; // [rsp+158h] [rbp+20h]

  v23 = a4;
  v22 = a2;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( a2 == 1 && a3 >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(this, v8, &v21);
    if ( WindowData >= 0 )
    {
      v10 = *((_QWORD *)this + 5);
      v11 = *(_BYTE *)(v10 + 100);
      v12 = *(_BYTE *)(v10 + 99);
      v13 = *(_BYTE *)(v10 + 97);
      v14 = *(_QWORD *)(v10 + 112);
      v15 = v21;
      v16 = *(_QWORD *)(v10 + 104);
      v17 = *(_BYTE *)(v10 + 96);
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 80), 0LL);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (__int64)v20,
        0LL,
        0,
        (__int64)StringRawBuffer,
        *((_DWORD *)this + 8),
        v17,
        v16,
        (__int64)v15,
        v14,
        0LL,
        v13,
        v12,
        v11,
        1);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                     (CBrokeredLauncher::CLaunchHelper *)v20,
                     *(struct Windows::Foundation::IUriRuntimeClass **)(*((_QWORD *)this + 5) + 120LL));
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v20);
      v4 = v23;
      v6 = v22;
    }
    *(_BYTE *)(v4 + 16) = WindowData >= 0;
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(this, v6, v5, v4);
}
