/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x180052EF8
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180052714 (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistController@@@Z @ 0x18005314C (--$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssist.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180053570 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::RuntimeClassInitialize(CShellSnapComponent *this)
{
  __int64 *v1; // rsi
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ebx
  __int64 *v6; // rbx
  const struct _GUID *v7; // rcx
  int Instance; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15[2]; // [rsp+20h] [rbp-59h] BYREF
  GUID v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+40h] [rbp-39h]
  __int64 v18; // [rsp+48h] [rbp-31h]
  GUID v19; // [rsp+50h] [rbp-29h]
  __int64 v20; // [rsp+60h] [rbp-19h]
  __int64 v21; // [rsp+68h] [rbp-11h]
  GUID v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+80h] [rbp+7h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  GUID v25; // [rsp+90h] [rbp+17h]
  __int64 v26; // [rsp+A0h] [rbp+27h]
  __int64 v27; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = (__int64 *)((char *)this + 160);
  v3 = *((_QWORD *)this + 20);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistController,CSnapAssistController,>(v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 397LL;
  }
  else
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v15[0])(
           v15[0],
           &GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33,
           v1);
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_5;
    v13 = 398LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  if ( v5 < 0 )
  {
    v14 = 100LL;
    goto LABEL_17;
  }
  v6 = (__int64 *)((char *)this + 216);
  v7 = (const struct _GUID *)*((_QWORD *)this + 27);
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v7->Data1 + 16LL))(v7);
  }
  Instance = SnapServiceProvider_CreateInstance(v7, (void **)this + 27);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v10 = *v1;
    v16 = GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab;
    v23 = v10;
    v24 = 0LL;
    v11 = *v6;
    v19 = GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
    v26 = v11;
    v27 = 0LL;
    v22 = GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33;
    v25 = GUID_fff59320_db70_4865_8fed_8b502d692f12;
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           (CShellSnapComponent *)((char *)this + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v16,
           4u);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    v14 = 110LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x65,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)Instance);
  return v9;
}
