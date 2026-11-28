/*
 * XREFs of ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x180062B38
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180060EE0 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003540 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$get_impl@K$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAKPEAK@Z @ 0x18005DE80 (--$get_impl@K$0A@@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18005E25C (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 *     ??$parse@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x18005E444 (--$parse@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_json@Vmap@std@@Vvector@2.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x18005E57C (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x18005E8B4 (--0InflateStream@@QEAA@XZ.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x18005ED04 (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??8const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA_NAEBV012@@Z @ 0x18005F2B8 (--8const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??Dconst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@XZ @ 0x18005F408 (--Dconst_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800602E0 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180061BD4 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@K@Z @ 0x180061FDC (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180065240 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 *     ?end@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@XZ @ 0x180065474 (-end@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180065B00 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

// Hidden C++ exception states: #wind=28
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse(
        __int64 *a1,
        __int128 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned __int8 *v10; // rax
  int v11; // ebx
  unsigned __int8 *v12; // rax
  void (__fastcall *v13)(__int64); // rax
  const char *v14; // r9
  __int64 v15; // [rsp+30h] [rbp-1B8h] BYREF
  char *v16; // [rsp+38h] [rbp-1B0h]
  _BYTE v17[16]; // [rsp+40h] [rbp-1A8h] BYREF
  _BYTE *v18; // [rsp+50h] [rbp-198h] BYREF
  char *v19; // [rsp+58h] [rbp-190h]
  char v20[8]; // [rsp+70h] [rbp-178h] BYREF
  __int64 v21; // [rsp+78h] [rbp-170h]
  __int128 v22; // [rsp+80h] [rbp-168h]
  __int64 v23; // [rsp+90h] [rbp-158h]
  __int64 v24; // [rsp+98h] [rbp-150h]
  void *v25; // [rsp+A0h] [rbp-148h]
  unsigned __int8 v26[24]; // [rsp+A8h] [rbp-140h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-128h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE v29[40]; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v30; // [rsp+108h] [rbp-E0h]
  void (__fastcall *v31)(__int64); // [rsp+118h] [rbp-D0h]
  __int64 v32; // [rsp+120h] [rbp-C8h]
  _QWORD v33[8]; // [rsp+140h] [rbp-A8h] BYREF
  _BYTE v34[32]; // [rsp+180h] [rbp-68h] BYREF
  void *v35; // [rsp+1A0h] [rbp-48h] BYREF
  __int64 v36; // [rsp+1A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v23 = -2LL;
  LODWORD(v15) = 0;
  try
  {
    v33[7] = 0LL;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse<std::string_view,0>(
      (__int64)v17,
      a1,
      (__int64)v33);
    std::string::string(&v35, "acc");
    v7 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
           v17,
           &v35);
    *a3 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<unsigned long,0>(v7);
    std::string::_Tidy_deallocate((__int64)&v35);
    v16 = (char *)&v18;
    v8 = std::string::string(&v18, "rej");
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::find(
      v17,
      &v35,
      v8);
    v9 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::end(
                     v17,
                     v34);
    if ( nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator==(
           (__int64)&v35,
           v9) )
    {
      v20[0] = 5;
      v21 = 0LL;
      v10 = (unsigned __int8 *)v20;
      v11 = 1;
    }
    else
    {
      v12 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(&v35);
      v10 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
              v26,
              v12);
      v11 = 2;
    }
    LODWORD(v15) = v11;
    *a4 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<unsigned long,0>((__int64)v10);
    if ( (v11 & 2) != 0 )
    {
      v11 &= ~2u;
      LODWORD(v15) = v11;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v26);
    }
    if ( (v11 & 1) != 0 )
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v20);
    if ( *a4 )
    {
      InflateStream::InflateStream((InflateStream *)v29);
      v27 = *a2;
      InflateStream::InflateData((__int64)v29, &v18, (__int64 *)&v27);
      InflateStream::Finish((__int64)v29, &v35);
      v16 = v19;
      v24 = v36;
      v25 = v35;
      std::vector<enum gsl::byte>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum gsl::byte>>>,void>(
        (void **)&v18,
        &v15,
        v19,
        v35,
        v36);
      v15 = v19 - v18;
      *(_QWORD *)&v22 = v18;
      *((_QWORD *)&v22 + 1) = (unsigned int)((_DWORD)v19 - (_DWORD)v18);
      v28 = v22;
      Microsoft::Diagnostics::AsimovUploadWorkItem::LogRejectedEvents((__int64)v17, (__int64 *)&v28, *a4);
      std::vector<unsigned char>::_Tidy((__int64)&v35);
      std::vector<unsigned char>::_Tidy((__int64)&v18);
      if ( v30 )
      {
        v13 = v31;
        if ( v31 )
        {
          if ( *(_QWORD *)(v30 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v31)(v32, *(_QWORD *)(v30 + 56));
            v13 = v31;
          }
          v13(v32);
          v30 = 0LL;
        }
      }
    }
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3FE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      v14);
  }
}
