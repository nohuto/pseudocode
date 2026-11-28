/*
 * XREFs of ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK1@Z @ 0x18007B2E4
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180079FB8 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180073388 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$get_impl@K$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAKPEAK@Z @ 0x180077870 (--$get_impl@K$0A@@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??$get_impl@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@PEAV23@@Z @ 0x180077924 (--$get_impl@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_json@Vmap@std@@Vvecto.c)
 *     ??$parse@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x180077D98 (--$parse@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_json@Vmap@std@@Vvector@2.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x180077ED0 (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x180078504 (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??8const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA_NAEBV012@@Z @ 0x1800787DC (--8const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??Dconst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@XZ @ 0x18007892C (--Dconst_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??Econst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV012@XZ @ 0x1800789B0 (--Econst_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18007D40C (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 *     ?begin@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@XZ @ 0x18007D5F4 (-begin@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?end@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@XZ @ 0x18007D61C (-end@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18007DD50 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D9068 (-SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse(
        __int64 *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  unsigned __int8 *v8; // rax
  char v9; // bl
  unsigned __int8 *v10; // rax
  char v11; // bl
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _BYTE *v14; // rax
  __int64 v15; // r10
  _BYTE *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  int v21; // eax
  const char *v22; // r9
  _BYTE v23[24]; // [rsp+28h] [rbp-2D0h] BYREF
  __int128 v24; // [rsp+40h] [rbp-2B8h]
  char v25[8]; // [rsp+50h] [rbp-2A8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-2A0h]
  __m128i v27; // [rsp+60h] [rbp-298h]
  __int64 v28; // [rsp+70h] [rbp-288h]
  unsigned __int8 v29[24]; // [rsp+78h] [rbp-280h] BYREF
  __int128 v30; // [rsp+90h] [rbp-268h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-258h] BYREF
  __int128 v32; // [rsp+B0h] [rbp-248h] BYREF
  __int128 v33; // [rsp+C0h] [rbp-238h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-228h] BYREF
  __m128i v35; // [rsp+E0h] [rbp-218h] BYREF
  __int64 v36[4]; // [rsp+F0h] [rbp-208h] BYREF
  _QWORD v37[4]; // [rsp+110h] [rbp-1E8h] BYREF
  _QWORD v38[4]; // [rsp+130h] [rbp-1C8h] BYREF
  _QWORD v39[4]; // [rsp+150h] [rbp-1A8h] BYREF
  _QWORD v40[4]; // [rsp+170h] [rbp-188h] BYREF
  _QWORD v41[4]; // [rsp+190h] [rbp-168h] BYREF
  _BYTE v42[56]; // [rsp+1B0h] [rbp-148h] BYREF
  __int64 v43; // [rsp+1E8h] [rbp-110h]
  _BYTE v44[32]; // [rsp+1F0h] [rbp-108h] BYREF
  _BYTE v45[32]; // [rsp+210h] [rbp-E8h] BYREF
  _QWORD v46[4]; // [rsp+230h] [rbp-C8h] BYREF
  _QWORD v47[4]; // [rsp+250h] [rbp-A8h] BYREF
  _QWORD v48[4]; // [rsp+270h] [rbp-88h] BYREF
  _QWORD v49[4]; // [rsp+290h] [rbp-68h] BYREF
  _QWORD v50[4]; // [rsp+2B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v28 = -2LL;
  v43 = 0LL;
  try
  {
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse<std::string_view,0>(
      (__int64)v23,
      a1,
      (__int64)v42);
    std::string::string(v48, "acc");
    v5 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
           v23,
           v48);
    *a2 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<unsigned long,0>(v5);
    std::string::_Tidy_deallocate((__int64)v48);
    v6 = std::string::string(v39, "rej");
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::find(
      v23,
      v37,
      v6);
    v7 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::end(
                     v23,
                     v44);
    if ( nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator==(
           (__int64)v37,
           v7) )
    {
      v25[0] = 5;
      v26 = 0LL;
      v8 = (unsigned __int8 *)v25;
      v9 = 1;
    }
    else
    {
      v10 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v37);
      v8 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
             v29,
             v10);
      v9 = 2;
    }
    *a3 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<unsigned long,0>((__int64)v8);
    if ( (v9 & 2) != 0 )
    {
      v9 &= ~2u;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v29);
    }
    if ( (v9 & 1) != 0 )
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v25);
    v11 = 0;
    v12 = std::string::string(v40, "sch");
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::find(
      v23,
      v38,
      v12);
    v13 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::end(
                      v23,
                      v45);
    if ( !nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator==(
            (__int64)v38,
            v13) )
    {
      v14 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v38);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::begin(
        v14,
        v36);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::end(
        v15,
        v41);
      while ( !nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator==(
                 (__int64)v36,
                 v41) )
      {
        v16 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v36);
        std::string::string(v49, "name");
        v17 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
                v16,
                v49);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<std::string_view,0>(
          v17,
          &v30);
        v31 = v30;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v47, (__int64)&v31, 0xFDE9u);
        std::string::_Tidy_deallocate((__int64)v49);
        std::string::string(v50, "csSig");
        v18 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
                v16,
                v50);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<std::string_view,0>(
          v18,
          &v32);
        v33 = v32;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v46, (__int64)&v33, 0xFDE9u);
        std::string::_Tidy_deallocate((__int64)v50);
        v19 = v46;
        if ( v46[3] >= 8uLL )
          v19 = (_QWORD *)v46[0];
        *(_QWORD *)&v24 = v19;
        *((_QWORD *)&v24 + 1) = v46[2];
        v34 = v24;
        v20 = v47;
        if ( v47[3] >= 8uLL )
          v20 = (_QWORD *)v47[0];
        v27.m128i_i64[0] = (__int64)v20;
        v27.m128i_i64[1] = v47[2];
        v35 = v27;
        Microsoft::Diagnostics::SchemaRequestManager::AddSchemaRequest(
          (__int64)xmmword_180345020,
          &v35,
          (__int64)&v34,
          0);
        v11 = 1;
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v47);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator++(v36);
      }
      if ( v11 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345030, 0LL, 0LL) )
        {
          v21 = Microsoft::Diagnostics::AgentManager::SendUpdatedSchemaRequestsToAgents(xmmword_180345030);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              915LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
              (const char *)(unsigned int)v21);
        }
      }
    }
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v23);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x396,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      v22);
  }
}
