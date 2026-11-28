/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x180027ED8
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800274A4 (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistController@@@Z @ 0x180028144 (--$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssist.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800283AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180028570 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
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
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14[2]; // [rsp+20h] [rbp-59h] BYREF
  _OWORD v15[5]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  GUID v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+A0h] [rbp+27h]
  __int64 v20; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = (__int64 *)((char *)this + 160);
  v3 = *((_QWORD *)this + 20);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistController,CSnapAssistController,>(v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 397LL;
  }
  else
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14[0])(
           v14[0],
           &GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33,
           v1);
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_5;
    v12 = 398LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v4,
    v14[0]);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  if ( v5 < 0 )
  {
    v13 = 100LL;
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
    v16 = *v1;
    v15[0] = GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab;
    v17 = 0LL;
    v10 = *v6;
    v15[2] = GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
    v19 = v10;
    v20 = 0LL;
    v15[1] = 0LL;
    v15[4] = GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33;
    v15[3] = 0LL;
    v18 = GUID_fff59320_db70_4865_8fed_8b502d692f12;
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           (CShellSnapComponent *)((char *)this + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v15,
           4u);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    v13 = 110LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v5,
      v14[0]);
    return (unsigned int)v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x65,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)Instance,
    v14[0]);
  return v9;
}
