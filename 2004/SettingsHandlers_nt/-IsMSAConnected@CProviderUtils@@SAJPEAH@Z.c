/*
 * XREFs of ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x1802123F4
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180081BB8 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180087750 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18008F1EC (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProviderUtils::IsMSAConnected(int *a1)
{
  HSTRING v2; // rbx
  HRESULT v3; // edi
  int v4; // ecx
  HRESULT v5; // eax
  HSTRING v6; // rdi
  int ActivationFactory; // eax
  __int64 v8; // rdi
  HSTRING_HEADER *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v12; // r14
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-40h] BYREF
  HSTRING v24; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v26; // [rsp+68h] [rbp-18h] BYREF

  v23 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v2 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  v3 = WindowsCreateString(L"consumers", 9u, &string);
  if ( v3 < 0 )
  {
    v4 = v3;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_25;
  }
  v2 = string;
  WindowsDeleteString(0LL);
  *a1 = 0;
  v26 = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
         0x45u,
         &hstringHeader,
         &v26);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    JUMPOUT(0x18021270DLL);
  }
  v6 = v26;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v21);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_9;
  v8 = v21;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &hstringHeader,
         (const WCHAR **)&CProviderUtils::c_pwszProviderString);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 88LL))(
                        v8,
                        v9[1].Reserved.Reserved1,
                        &v20);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_9;
  ActivationFactory = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
                        v20,
                        (__int64 *)&v23);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_9;
  v10 = v23;
  if ( !v23 )
  {
    v3 = 0;
    goto LABEL_25;
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    v10 = v23;
  }
  ActivationFactory = (**v10)(v10, &GUID_4a01eb05_4e42_41d4_b518_e008a5163614, &v22);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0
    || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 56LL))(v22, &v24),
        v3 = ActivationFactory,
        ActivationFactory < 0) )
  {
LABEL_9:
    v4 = ActivationFactory;
    goto LABEL_4;
  }
  LODWORD(string) = 0;
  WindowsStringHasEmbeddedNull(v24, (BOOL *)&string);
  if ( (_DWORD)string
    || (StringRawBuffer = WindowsGetStringRawBuffer(v24, 0LL),
        LODWORD(string) = 0,
        v12 = (const wchar_t *)StringRawBuffer,
        WindowsStringHasEmbeddedNull(v2, (BOOL *)&string),
        (_DWORD)string) )
  {
    v4 = -2147024809;
    v3 = -2147024809;
    goto LABEL_4;
  }
  v13 = (const wchar_t *)WindowsGetStringRawBuffer(v2, 0LL);
  v3 = 0;
  if ( !_wcsicmp(v12, v13) )
    *a1 = 1;
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( v2 )
    WindowsDeleteString(v2);
  if ( v24 )
    WindowsDeleteString(v24);
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = (__int64)v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v3;
}
