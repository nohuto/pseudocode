/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800EBBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180053F78 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800E9A00 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AUvalid.c)
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E9B1C (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_ &,wil::cloud_store_data<Windows::Data::LunarCalendar>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+38h] [rbp-49h] BYREF
  __int64 v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  char v13; // [rsp+50h] [rbp-31h]
  char v14; // [rsp+51h] [rbp-30h]
  char v15; // [rsp+52h] [rbp-2Fh]
  __int64 v16; // [rsp+58h] [rbp-29h]
  void *v17[12]; // [rsp+68h] [rbp-19h] BYREF

  v16 = -2LL;
  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
    v17,
    **(_QWORD **)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::LunarCalendar>(
    *(_QWORD *)v5,
    (__int64)&v10,
    (const WCHAR *)v17,
    **(_DWORD **)(v5 + 8),
    (_QWORD *)(v5 + 24));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v17);
  v6 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)v6 = v10;
  *(_QWORD *)(v6 + 8) = v11;
  v7 = v12;
  v12 = 0LL;
  v8 = *(_QWORD *)(v6 + 16);
  *(_QWORD *)(v6 + 16) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  *(_BYTE *)(v6 + 24) = v13;
  *(_BYTE *)(v6 + 25) = v14;
  *(_BYTE *)(v6 + 26) = v15;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return 0LL;
}
