/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x180336A10
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180334E9C (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180338780 (-CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18033A8E0 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CShellSnapComponent::RuntimeClassInitialize(CShellSnapComponent *this)
{
  void **v1; // r14
  const struct _GUID *v3; // rcx
  int Instance; // ebx
  __int64 v5; // rdx
  const struct _GUID *v6; // rcx
  void *v7; // rax
  __int64 v8; // rax
  GUID v10; // [rsp+20h] [rbp-49h] BYREF
  __int64 v11; // [rsp+30h] [rbp-39h]
  __int64 v12; // [rsp+38h] [rbp-31h]
  GUID v13; // [rsp+40h] [rbp-29h]
  __int64 v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+58h] [rbp-11h]
  GUID v16; // [rsp+60h] [rbp-9h]
  void *v17; // [rsp+70h] [rbp+7h]
  __int64 v18; // [rsp+78h] [rbp+Fh]
  GUID v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = (void **)((char *)this + 160);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  Instance = CSnapAssistController_CreateInstance(v3, v1);
  if ( Instance < 0 )
  {
    v5 = 94LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Instance = SnapServiceProvider_CreateInstance(v6, (void **)this + 27);
  if ( Instance < 0 )
  {
    v5 = 95LL;
    goto LABEL_7;
  }
  v11 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v7 = *v1;
  v10 = GUID_6050560d_d11a_46ce_b59f_0418ada0b335;
  v17 = v7;
  v18 = 0LL;
  v8 = *((_QWORD *)this + 27);
  v13 = GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
  v20 = v8;
  v21 = 0LL;
  v16 = GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33;
  v19 = GUID_fff59320_db70_4865_8fed_8b502d692f12;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (CShellSnapComponent *)((char *)this + 24),
               (const struct CImmersiveShellComponent::ISC_SERVICE *)&v10,
               4LL);
  if ( Instance < 0 )
  {
    v5 = 104LL;
    goto LABEL_7;
  }
  return (unsigned int)Instance;
}
