/*
 * XREFs of ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180075D10
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800759F0 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005F940 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x180066038 (-QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x180075190 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180075218 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x180076738 (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ??$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBI@Z @ 0x1800767B8 (--$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x180076858 (--$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180076EE0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180077FF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E13D8 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
char **__fastcall UtcJsonEtwReader::LookupUtcMetadataFieldValue(
        __int64 a1,
        char **a2,
        const struct ProcessKey *a3,
        _OWORD *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  Microsoft::Diagnostics::AppIdMetadata *v10; // rdi
  __int64 v11; // rcx
  std::_Ref_count_base *v12; // rax
  signed __int64 v13; // rdx
  __int64 v14; // r10
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rax
  signed __int64 v17; // rcx
  __int64 v18; // rcx
  std::_Ref_count_base *v19; // rax
  signed __int64 v20; // rdx
  __int64 v21; // rcx
  std::_Ref_count_base *v22; // rax
  signed __int64 v23; // rdx
  __int64 v24; // rcx
  std::_Ref_count_base *v25; // rax
  signed __int64 v26; // rdx
  __int64 v27; // rcx
  std::_Ref_count_base *v28; // rax
  signed __int64 v29; // rdx
  __int64 v30; // rdx
  std::_Ref_count_base *v31; // rax
  signed __int64 v32; // rcx
  __int64 v33; // rcx
  std::_Ref_count_base *v34; // rax
  signed __int64 v35; // rdx
  _WORD *v36; // rax
  char *v37; // rcx
  __int64 *AppDataByProcess; // rax
  __int64 v39; // rbx
  volatile signed __int32 *v40; // rdi
  unsigned __int64 v41; // rbx
  char *v42; // rbx
  std::_Ref_count_base *v43; // rcx
  __int64 *v45; // rax
  __int64 v46; // rbx
  __int64 *v47; // rax
  __int64 v48; // rbx
  std::_Ref_count_base *v49; // rcx
  unsigned int *p_CommandLineHashByProcess; // rax
  __int64 v51; // rdx
  unsigned int v52; // r9d
  unsigned int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // r8
  std::_Mutex_base *v56; // rdi
  __int64 v57; // rsi
  __int64 v58; // rax
  char *v59; // rcx
  __int64 *v60; // r8
  __int64 v61; // rsi
  __int64 v62; // rcx
  std::_Ref_count_base *v63; // rax
  signed __int64 v64; // rdx
  __int64 v65; // r10
  std::_Ref_count_base *v66; // rax
  signed __int64 v67; // rcx
  __int64 v68; // rcx
  std::_Ref_count_base *v69; // rax
  signed __int64 v70; // rdx
  __int64 v71; // rcx
  std::_Ref_count_base *v72; // rax
  signed __int64 v73; // rdx
  __int64 v74; // rcx
  __m128i v75; // rax
  __int64 *AppDataByAppIdKey; // rax
  __int64 v77; // r12
  __int64 v78; // rax
  std::_Ref_count_base *v79; // rcx
  unsigned __int64 v80; // rcx
  __int64 v81; // r13
  size_t v82; // rcx
  _QWORD *v83; // rsi
  char **v84; // rax
  __int64 v85; // rcx
  __int64 *v86; // rax
  __int128 v87; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v88[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v89; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int CommandLineHashByProcess; // [rsp+54h] [rbp-ACh] BYREF
  Microsoft::Diagnostics::AppIdMetadata *v91; // [rsp+58h] [rbp-A8h]
  char **v92; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v93[2]; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v94[2]; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v95[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v96; // [rsp+A0h] [rbp-60h]
  unsigned int v97; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v98; // [rsp+B8h] [rbp-48h]
  __m128i v99; // [rsp+C0h] [rbp-40h]
  __m128i v100; // [rsp+D0h] [rbp-30h]
  __m128i v101; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v102; // [rsp+F0h] [rbp-10h] BYREF
  char v103[8]; // [rsp+100h] [rbp+0h] BYREF
  std::_Ref_count_base *v104; // [rsp+108h] [rbp+8h]
  GUID v105; // [rsp+110h] [rbp+10h] BYREF
  char *v106[4]; // [rsp+120h] [rbp+20h] BYREF

  v92 = a2;
  v10 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)*(&xmmword_180380840 + 1) + 8);
  v91 = v10;
  v87 = 0LL;
  if ( !a5 )
  {
    *(_OWORD *)v88 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v88, 8).m128i_u64[0] == 5 )
    {
      v11 = 5LL;
      v12 = v88[0];
      v13 = (char *)L"AppId" - (char *)v88[0];
      while ( *(_WORD *)v12 >= *(_WORD *)((char *)v12 + v13) && *(_WORD *)v12 <= *(_WORD *)((char *)v12 + v13) )
      {
        if ( v11 == 1 )
        {
LABEL_56:
          AppDataByProcess = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(v10, v93, a3);
          v39 = *AppDataByProcess;
          v40 = (volatile signed __int32 *)AppDataByProcess[1];
          *AppDataByProcess = 0LL;
          AppDataByProcess[1] = 0LL;
          *(_QWORD *)&v87 = v39;
          *((_QWORD *)&v87 + 1) = v40;
          if ( v93[1] )
            std::_Ref_count_base::_Decref(v93[1]);
          if ( !v39 )
          {
LABEL_59:
            a2[2] = 0LL;
            a2[3] = (char *)7;
            *(_WORD *)a2 = 0;
            v41 = (unsigned __int64)a2[3];
            if ( v41 < 0xE )
            {
              v80 = v41 >> 1;
              v81 = 0x7FFFFFFFFFFFFFFELL;
              if ( v41 <= 0x7FFFFFFFFFFFFFFELL - (v41 >> 1) )
              {
                v81 = 15LL;
                if ( v41 + v80 > 0xF )
                  v81 = v41 + v80;
              }
              v82 = 2 * (v81 + 1);
              if ( (unsigned __int64)(v81 + 1) > 0x7FFFFFFFFFFFFFFFLL )
                v82 = -1LL;
              v83 = std::_Allocate<16,std::_Default_allocate_traits,0>(v82);
              a2[2] = (char *)14;
              a2[3] = (char *)v81;
              *(_OWORD *)v83 = *(_OWORD *)L"<FailedLookup>";
              v83[2] = *(_QWORD *)L"ookup>";
              *((_DWORD *)v83 + 6) = *(_DWORD *)L"p>";
              *((_WORD *)v83 + 14) = 0;
              if ( v41 >= 8 )
                std::_Deallocate<16,0>(*a2, 2 * v41 + 2);
              *a2 = (char *)v83;
            }
            else
            {
              v42 = *a2;
              a2[2] = (char *)14;
              memmove_0(v42, L"<FailedLookup>", 0x1CuLL);
              *((_WORD *)v42 + 14) = 0;
            }
            goto LABEL_63;
          }
          std::wstring::wstring((__int64)a2, v39);
          if ( !v40 )
            return a2;
          goto LABEL_64;
        }
        --v11;
        v12 = (std::_Ref_count_base *)((char *)v12 + 2);
      }
    }
    *(_OWORD *)v88 = *a4;
    v14 = 11LL;
    if ( _mm_srli_si128(*(__m128i *)v88, 8).m128i_u64[0] == 11 )
    {
      v15 = 11LL;
      v16 = v88[0];
      v17 = (char *)L"TargetAppId" - (char *)v88[0];
      while ( *(_WORD *)v16 >= *(_WORD *)((char *)v16 + v17) && *(_WORD *)v16 <= *(_WORD *)((char *)v16 + v17) )
      {
        if ( v15 == 1 )
          goto LABEL_56;
        --v15;
        v16 = (std::_Ref_count_base *)((char *)v16 + 2);
      }
    }
    *(_OWORD *)v93 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 10 )
    {
      v18 = 10LL;
      v19 = v93[0];
      v20 = (char *)L"AppVersion" - (char *)v93[0];
      while ( *(_WORD *)v19 >= *(_WORD *)((char *)v19 + v20) && *(_WORD *)v19 <= *(_WORD *)((char *)v19 + v20) )
      {
        if ( v18 == 1 )
        {
LABEL_67:
          v45 = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(v10, v94, a3);
          v46 = *v45;
          v40 = (volatile signed __int32 *)v45[1];
          *v45 = 0LL;
          v45[1] = 0LL;
          *(_QWORD *)&v87 = v46;
          *((_QWORD *)&v87 + 1) = v40;
          if ( v94[1] )
            std::_Ref_count_base::_Decref(v94[1]);
          if ( v46 )
          {
            std::wstring::wstring((__int64)a2, v46 + 32);
            goto LABEL_63;
          }
          goto LABEL_59;
        }
        --v18;
        v19 = (std::_Ref_count_base *)((char *)v19 + 2);
      }
    }
    *(_OWORD *)v93 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 12 )
    {
      v21 = 12LL;
      v22 = v93[0];
      v23 = (char *)L"TargetAppVer" - (char *)v93[0];
      while ( *(_WORD *)v22 >= *(_WORD *)((char *)v22 + v23) && *(_WORD *)v22 <= *(_WORD *)((char *)v22 + v23) )
      {
        if ( v21 == 1 )
          goto LABEL_67;
        --v21;
        v22 = (std::_Ref_count_base *)((char *)v22 + 2);
      }
    }
    *(_OWORD *)v94 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v94, 8).m128i_u64[0] == 7 )
    {
      v24 = 7LL;
      v25 = v94[0];
      v26 = (char *)L"AppType" - (char *)v94[0];
      while ( *(_WORD *)v25 >= *(_WORD *)((char *)v25 + v26) && *(_WORD *)v25 <= *(_WORD *)((char *)v25 + v26) )
      {
        if ( v24 == 1 )
        {
LABEL_71:
          v47 = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(v10, v95, a3);
          v48 = *v47;
          v40 = (volatile signed __int32 *)v47[1];
          *v47 = 0LL;
          v47[1] = 0LL;
          *(_QWORD *)&v87 = v48;
          *((_QWORD *)&v87 + 1) = v40;
          v49 = v95[1];
          if ( v95[1] )
            std::_Ref_count_base::_Decref(v95[1]);
          if ( v48 )
          {
            Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName((__int64)v49, a2, *(_WORD *)(v48 + 96));
            goto LABEL_63;
          }
          goto LABEL_59;
        }
        --v24;
        v25 = (std::_Ref_count_base *)((char *)v25 + 2);
      }
    }
    *(_OWORD *)v94 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v94, 8).m128i_u64[0] == 13 )
    {
      v27 = 13LL;
      v28 = v94[0];
      v29 = (char *)L"TargetAppType" - (char *)v94[0];
      while ( *(_WORD *)v28 >= *(_WORD *)((char *)v28 + v29) && *(_WORD *)v28 <= *(_WORD *)((char *)v28 + v29) )
      {
        if ( v27 == 1 )
          goto LABEL_71;
        --v27;
        v28 = (std::_Ref_count_base *)((char *)v28 + 2);
      }
    }
    *(_OWORD *)v95 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v95, 8).m128i_u64[0] == 15 )
    {
      v30 = 15LL;
      v31 = v95[0];
      v32 = (char *)L"CommandLineHash" - (char *)v95[0];
      while ( *(_WORD *)v31 >= *(_WORD *)((char *)v31 + v32) && *(_WORD *)v31 <= *(_WORD *)((char *)v31 + v32) )
      {
        if ( v30 == 1 )
        {
          CommandLineHashByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryCommandLineHashByProcess(v10, a3);
          p_CommandLineHashByProcess = &CommandLineHashByProcess;
          goto LABEL_76;
        }
        --v30;
        v31 = (std::_Ref_count_base *)((char *)v31 + 2);
      }
    }
    *(_OWORD *)v95 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v95, 8).m128i_u64[0] == 14 )
    {
      v33 = 14LL;
      v34 = v95[0];
      v35 = (char *)L"AppSessionGuid" - (char *)v95[0];
      while ( *(_WORD *)v34 >= *(_WORD *)((char *)v34 + v35) && *(_WORD *)v34 <= *(_WORD *)((char *)v34 + v35) )
      {
        if ( v33 == 1 )
        {
          v98 = 0LL;
          v51 = *(_QWORD *)(a1 + 312);
          v52 = *(_DWORD *)(v51 + 12);
          v97 = v52;
          v53 = *(unsigned __int16 *)(v51 + 84);
          if ( (_WORD)v53 )
          {
            v54 = *(_QWORD *)(v51 + 88) + 6LL;
            v55 = v53;
            do
            {
              if ( *(_WORD *)(v54 - 4) == 13 && *(_WORD *)v54 == 8 )
                v98 = **(_QWORD **)(v54 + 2);
              v54 += 16LL;
              --v55;
            }
            while ( v55 );
          }
          v105 = GUID_NULL;
          v105.Data1 = v52;
          v56 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)v10 + 408);
          v99.m128i_i64[0] = (__int64)v56;
          std::_Mutex_base::lock(v56);
          v99.m128i_i8[8] = 1;
          Microsoft::Diagnostics::AppIdMetadata::GetProcess(v91, &v92, &v97);
          if ( v92 != *((char ***)v91 + 40) )
          {
            v105.Data2 = *((_WORD *)v92 + 16);
            v105.Data3 = *((_WORD *)v92 + 27);
            *(_QWORD *)v105.Data4 = v92[7];
          }
          std::_Mutex_base::unlock(v56);
          UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(a1, a2, a7, a4, &v105);
          return a2;
        }
        --v33;
        v34 = (std::_Ref_count_base *)((char *)v34 + 2);
      }
    }
    v99 = *(__m128i *)a4;
    if ( _mm_srli_si128(v99, 8).m128i_u64[0] == 11 )
    {
      v36 = (_WORD *)v99.m128i_i64[0];
      v37 = (char *)L"AppIdByPath" - v99.m128i_i64[0];
      while ( *v36 >= *(_WORD *)((char *)v36 + (_QWORD)v37) && *v36 <= *(_WORD *)((char *)v36 + (_QWORD)v37) )
      {
        if ( v14 == 1 )
        {
          v84 = std::wstring::wstring(v106, *(void **)a6, *(_QWORD *)(a6 + 8));
          v85 = (__int64)v84[2];
          if ( (unsigned __int64)v84[3] >= 8 )
            v84 = (char **)*v84;
          v96.m128i_i64[0] = (__int64)v84;
          v96.m128i_i64[1] = v85;
          v102 = v96;
          v86 = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath(v10, v103, &v102);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            &v87,
            v86);
          if ( v104 )
            std::_Ref_count_base::_Decref(v104);
          std::wstring::_Tidy_deallocate(v106);
          if ( !(_QWORD)v87 )
          {
            v40 = (volatile signed __int32 *)*((_QWORD *)&v87 + 1);
            goto LABEL_59;
          }
          std::wstring::wstring((__int64)a2, v87);
          v43 = (std::_Ref_count_base *)*((_QWORD *)&v87 + 1);
          if ( !*((_QWORD *)&v87 + 1) )
            return a2;
          goto LABEL_65;
        }
        --v14;
        ++v36;
      }
    }
    v40 = (volatile signed __int32 *)*((_QWORD *)&v87 + 1);
LABEL_62:
    std::wstring::wstring(a2, L"<NotSupported>");
    goto LABEL_63;
  }
  if ( !*(_QWORD *)(a1 + 368) )
  {
    std::wstring::wstring(a2, L"<NoEventDataProvided>");
    return a2;
  }
  v96 = *(__m128i *)a4;
  if ( _mm_srli_si128(v96, 8).m128i_u64[0] == 15 )
  {
    v57 = 15LL;
    v58 = v96.m128i_i64[0];
    v59 = (char *)L"CommandLineHash" - v96.m128i_i64[0];
    while ( *(_WORD *)v58 >= *(_WORD *)&v59[v58] && *(_WORD *)v58 <= *(_WORD *)&v59[v58] )
    {
      if ( v57 == 1 )
      {
        v89 = 0;
        v75.m128i_i64[0] = *(_QWORD *)(a1 + 368);
        v75.m128i_i64[1] = *(_QWORD *)(v75.m128i_i64[0] + 136);
        if ( v75.m128i_i64[1] )
        {
          v75.m128i_i64[0] += 120LL;
          if ( *(_QWORD *)(v75.m128i_i64[0] + 24) >= 8uLL )
            v75.m128i_i64[0] = *(_QWORD *)v75.m128i_i64[0];
          v100 = v75;
          v101 = v75;
          v89 = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(&v101);
        }
        p_CommandLineHashByProcess = (unsigned int *)&v89;
LABEL_76:
        UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<unsigned int>(a1, a2, a7, a4, p_CommandLineHashByProcess);
        return a2;
      }
      --v57;
      v58 += 2LL;
    }
  }
  v60 = *(__int64 **)(a1 + 368);
  v61 = v60[13];
  if ( v61 )
  {
    v40 = (volatile signed __int32 *)v60[14];
    if ( v40 )
    {
      _InterlockedIncrement(v40 + 2);
      v61 = v60[13];
      v40 = (volatile signed __int32 *)v60[14];
    }
    *(_QWORD *)&v87 = v61;
    *((_QWORD *)&v87 + 1) = v40;
  }
  else
  {
    AppDataByAppIdKey = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByAppIdKey((__int64)v10, v88, v60);
    v61 = *AppDataByAppIdKey;
    v77 = AppDataByAppIdKey[1];
    *AppDataByAppIdKey = 0LL;
    AppDataByAppIdKey[1] = 0LL;
    *(_QWORD *)&v87 = v61;
    v91 = (Microsoft::Diagnostics::AppIdMetadata *)v77;
    v40 = (volatile signed __int32 *)v77;
    *((_QWORD *)&v87 + 1) = v77;
    if ( v88[1] )
      std::_Ref_count_base::_Decref(v88[1]);
    v78 = *(_QWORD *)(a1 + 368);
    if ( v77 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v77 + 8));
      v40 = (volatile signed __int32 *)*((_QWORD *)&v87 + 1);
      v61 = v87;
      v77 = (__int64)v91;
    }
    *(_QWORD *)(v78 + 104) = v61;
    v79 = *(std::_Ref_count_base **)(v78 + 112);
    *(_QWORD *)(v78 + 112) = v77;
    if ( v79 )
      std::_Ref_count_base::_Decref(v79);
  }
  *(_OWORD *)v88 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v88, 8).m128i_u64[0] == 5 )
  {
    v62 = 5LL;
    v63 = v88[0];
    v64 = (char *)L"AppId" - (char *)v88[0];
    while ( *(_WORD *)v63 >= *(_WORD *)((char *)v63 + v64) && *(_WORD *)v63 <= *(_WORD *)((char *)v63 + v64) )
    {
      if ( v62 == 1 )
      {
LABEL_124:
        std::wstring::wstring((__int64)a2, v61);
        goto LABEL_63;
      }
      --v62;
      v63 = (std::_Ref_count_base *)((char *)v63 + 2);
    }
  }
  *(_OWORD *)v88 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v88, 8).m128i_u64[0] == 11 )
  {
    v65 = 11LL;
    v66 = v88[0];
    v67 = (char *)L"TargetAppId" - (char *)v88[0];
    while ( *(_WORD *)v66 >= *(_WORD *)((char *)v66 + v67) && *(_WORD *)v66 <= *(_WORD *)((char *)v66 + v67) )
    {
      if ( v65 == 1 )
        goto LABEL_124;
      --v65;
      v66 = (std::_Ref_count_base *)((char *)v66 + 2);
    }
  }
  *(_OWORD *)v88 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v88, 8).m128i_u64[0] == 10 )
  {
    v68 = 10LL;
    v69 = v88[0];
    v70 = (char *)L"AppVersion" - (char *)v88[0];
    while ( *(_WORD *)v69 >= *(_WORD *)((char *)v69 + v70) && *(_WORD *)v69 <= *(_WORD *)((char *)v69 + v70) )
    {
      if ( v68 == 1 )
      {
LABEL_125:
        std::wstring::wstring((__int64)a2, v61 + 32);
        goto LABEL_63;
      }
      --v68;
      v69 = (std::_Ref_count_base *)((char *)v69 + 2);
    }
  }
  *(_OWORD *)v88 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v88, 8).m128i_u64[0] == 12 )
  {
    v71 = 12LL;
    v72 = v88[0];
    v73 = (char *)L"TargetAppVer" - (char *)v88[0];
    while ( *(_WORD *)v72 >= *(_WORD *)((char *)v72 + v73) && *(_WORD *)v72 <= *(_WORD *)((char *)v72 + v73) )
    {
      if ( v71 == 1 )
        goto LABEL_125;
      --v71;
      v72 = (std::_Ref_count_base *)((char *)v72 + 2);
    }
  }
  *(_OWORD *)v88 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v88, 8).m128i_u64[0] != 7
    || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare((__int64)v88[0], L"AppType", 7LL) )
  {
    *(_OWORD *)v88 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v88, 8).m128i_u64[0] != 13
      || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare((__int64)v88[0], L"TargetAppType", 13LL) )
    {
      goto LABEL_62;
    }
  }
  Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(v74, a2, *(_WORD *)(v61 + 96));
LABEL_63:
  if ( v40 )
  {
LABEL_64:
    v43 = (std::_Ref_count_base *)v40;
LABEL_65:
    std::_Ref_count_base::_Decref(v43);
  }
  return a2;
}
