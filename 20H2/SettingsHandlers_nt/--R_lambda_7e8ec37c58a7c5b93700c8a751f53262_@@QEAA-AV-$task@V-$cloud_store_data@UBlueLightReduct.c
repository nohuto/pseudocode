/*
 * XREFs of ??R_lambda_7e8ec37c58a7c5b93700c8a751f53262_@@QEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@XZ @ 0x180052BE0
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_a55abe04dadb61bd33b6cedae05f8d0e_@@V?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800573C0 (-Run@-$functor_wrapper_other@AEAV_lambda_a55abe04dadb61bd33b6cedae05f8d0e_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004903C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004E918 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x18004E9D0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800530E8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180053180 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180053D3C (--$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@.c)
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x1800553A4 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@-$task@V-$cloud_store_data@UBlueLightReduction.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _lambda_7e8ec37c58a7c5b93700c8a751f53262_::operator()(__int64 a1, __int64 a2)
{
  void **v4; // rsi
  int *v5; // r14
  __int64 *v6; // rbx
  __int128 v8; // [rsp+30h] [rbp-D8h]
  __int128 v9; // [rsp+40h] [rbp-C8h]
  _OWORD v10[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v11; // [rsp+78h] [rbp-90h]
  _BYTE v12[40]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v13[96]; // [rsp+A8h] [rbp-60h] BYREF
  int v14; // [rsp+108h] [rbp+0h]
  void *v15[5]; // [rsp+110h] [rbp+8h] BYREF
  __int128 v16; // [rsp+138h] [rbp+30h] BYREF
  int v17; // [rsp+148h] [rbp+40h]
  __int64 v18; // [rsp+150h] [rbp+48h] BYREF
  __int64 v19; // [rsp+158h] [rbp+50h]
  _BYTE v20[96]; // [rsp+160h] [rbp+58h] BYREF
  int v21; // [rsp+1C0h] [rbp+B8h]
  void *v22[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v23; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v24; // [rsp+1E0h] [rbp+D8h]
  _BYTE v25[96]; // [rsp+1E8h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+280h] [rbp+178h]

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::BlueLightReductionState>(v25);
  v4 = *(void ***)(a1 + 56);
  v5 = *(int **)(a1 + 40);
  v16 = 0LL;
  if ( &v16 != (__int128 *)a1 )
  {
    *((_QWORD *)&v16 + 1) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)&v16 = *(_QWORD *)a1;
    *(_QWORD *)a1 = 0LL;
  }
  v17 = *(_DWORD *)(a1 + 16);
  v6 = (__int64 *)(a1 + 24);
  v18 = 0LL;
  v19 = 0LL;
  if ( &v18 != v6 )
  {
    v19 = v6[1];
    v6[1] = 0LL;
    v18 = *v6;
    *v6 = 0LL;
  }
  wil::cloud_store::validated_data_reference::validated_data_reference(v20, v25);
  v21 = *v5;
  v24 = 15LL;
  v23 = 0LL;
  LOBYTE(v22[0]) = 0;
  std::string::assign(v22, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)&v8 = retaddr;
  *((_QWORD *)&v8 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v9 = "LoadAsync";
  WORD4(v9) = 1290;
  v10[0] = v8;
  v10[1] = v9;
  v11 = 0;
  wil::cloud_store::cloud_store((wil::cloud_store *)v12, (const struct wil::cloud_store *)&v16);
  wil::cloud_store::validated_data_reference::validated_data_reference(v13, v20);
  v14 = v21;
  v15[3] = (void *)15;
  v15[2] = 0LL;
  LOBYTE(v15[0]) = 0;
  std::string::assign(v15, v22, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
    a2,
    v10);
  if ( v24 >= 0x10 )
    operator delete(v22[0]);
  v24 = 15LL;
  v23 = 0LL;
  LOBYTE(v22[0]) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v20);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v16);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v25);
  return a2;
}
