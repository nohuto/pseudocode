/*
 * XREFs of _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155CB8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18015EF10 (Windows--Internal--COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50___ea_18015EF10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A328C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A3620 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A3B74 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A3BA4 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5fa38f3941713045adb8e19e19129c50_::operator()(
        Windows::Internal::AsyncWindowOperation *this,
        int a2,
        int a3,
        __int64 a4)
{
  __int64 v4; // rdi
  int v5; // ebx
  int v6; // esi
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
  int v22; // [rsp+148h] [rbp+10h]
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
      v11 = *(_BYTE *)(v10 + 92);
      v12 = *(_BYTE *)(v10 + 91);
      v13 = *(_BYTE *)(v10 + 89);
      v14 = *(_QWORD *)(v10 + 104);
      v15 = v21;
      v16 = *(_QWORD *)(v10 + 96);
      v17 = *(_BYTE *)(v10 + 88);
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
        v11 != 0,
        1);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                     (CBrokeredLauncher::CLaunchHelper *)v20,
                     *(struct Windows::Foundation::IUriRuntimeClass **)(*((_QWORD *)this + 5) + 112LL));
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v20);
      v4 = v23;
      v6 = v22;
    }
    *(_BYTE *)(v4 + 16) = WindowData >= 0;
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (__int64)this,
           v6,
           v5,
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v4);
}
