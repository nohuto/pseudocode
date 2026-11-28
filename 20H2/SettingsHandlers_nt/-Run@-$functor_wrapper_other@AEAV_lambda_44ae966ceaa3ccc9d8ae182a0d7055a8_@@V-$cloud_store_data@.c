/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801B2100
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801A28B4 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801A3734 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801AAB7C (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  _BYTE v9[120]; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+B0h] [rbp-38h]
  __int64 v11; // [rsp+B8h] [rbp-30h]
  char v12; // [rsp+C0h] [rbp-28h]
  char v13; // [rsp+C1h] [rbp-27h]
  int v14; // [rsp+C4h] [rbp-24h]
  char v15; // [rsp+C8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = RoInitialize(1LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3);
    JUMPOUT(0x1801B2240LL);
  }
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettings>(
    v2,
    (__int64)v9,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    (_QWORD *)(v2 + 144));
  RoUninitialize(v4);
  v5 = *(_QWORD *)(a1 + 16);
  Windows::Data::Input::RadialControllerSettings::operator=(v5, (__int64)v9);
  *(_QWORD *)(v5 + 120) = v10;
  v6 = v11;
  v11 = 0LL;
  v7 = *(_QWORD *)(v5 + 128);
  *(_QWORD *)(v5 + 128) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *(_BYTE *)(v5 + 136) = v12;
  *(_BYTE *)(v5 + 137) = v13;
  *(_DWORD *)(v5 + 140) = v14;
  *(_BYTE *)(v5 + 144) = v15;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)v9);
  return 0LL;
}
