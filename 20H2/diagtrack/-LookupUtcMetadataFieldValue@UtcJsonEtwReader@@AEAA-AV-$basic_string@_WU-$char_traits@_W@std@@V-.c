/*
 * XREFs of ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180080B10
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800807F4 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180036D70 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800399E0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18003AAF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x180045278 (-QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x180080754 (--$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x180081538 (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ??$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBI@Z @ 0x1800815B8 (--$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800CF240 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E94D8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18010F2C4 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801DF478 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UtcJsonEtwReader::LookupUtcMetadataFieldValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        char a5,
        void **a6,
        __int64 a7)
{
  const struct ProcessKey *v8; // r11
  Microsoft::Diagnostics::AppIdMetadata *v11; // rdi
  __int64 v12; // rcx
  std::_Ref_count_base *v13; // rax
  signed __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // rdx
  std::_Ref_count_base *v17; // rax
  signed __int64 v18; // rcx
  __int64 v19; // rcx
  std::_Ref_count_base *v20; // rax
  signed __int64 v21; // rdx
  __int64 v22; // rcx
  std::_Ref_count_base *v23; // rax
  signed __int64 v24; // rdx
  __int64 v25; // rcx
  std::_Ref_count_base *v26; // rax
  signed __int64 v27; // rdx
  __int64 v28; // rcx
  std::_Ref_count_base *v29; // rax
  signed __int64 v30; // rdx
  __int64 v31; // rdx
  std::_Ref_count_base *v32; // rax
  signed __int64 v33; // rcx
  __int64 v34; // rcx
  std::_Ref_count_base *v35; // rax
  signed __int64 v36; // rdx
  _WORD *v37; // rax
  char *v38; // rcx
  __int64 *AppDataByProcess; // rax
  __int64 v40; // rbx
  volatile signed __int32 *v41; // rdi
  unsigned __int64 v42; // rbx
  char *v43; // rbx
  std::_Ref_count_base *v44; // rcx
  __int64 *v46; // rax
  __int64 v47; // rbx
  __int64 *v48; // rax
  __int64 v49; // r9
  __int64 v50; // rbx
  std::_Ref_count_base *v51; // rcx
  unsigned int *p_CommandLineHashByProcess; // rax
  __int64 v53; // rdx
  unsigned int v54; // r9d
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  std::_Mutex_base *v58; // rdi
  __int64 v59; // rsi
  __int64 v60; // rax
  char *v61; // rcx
  __int64 v62; // rsi
  __int64 v63; // rcx
  std::_Ref_count_base *v64; // rax
  signed __int64 v65; // rdx
  __int64 v66; // r10
  std::_Ref_count_base *v67; // rax
  signed __int64 v68; // rcx
  __int64 v69; // rcx
  std::_Ref_count_base *v70; // rax
  signed __int64 v71; // rdx
  __int64 v72; // rcx
  std::_Ref_count_base *v73; // rax
  signed __int64 v74; // rdx
  __int64 v75; // rcx
  __m128i v76; // rax
  __int64 *AppDataByAppIdKey; // rax
  __int64 v78; // r12
  __int64 v79; // rax
  std::_Ref_count_base *v80; // rcx
  unsigned __int64 v81; // rcx
  __int64 v82; // r13
  size_t v83; // rcx
  _QWORD *v84; // rsi
  _QWORD *v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  __int128 v88; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v89[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v90; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int CommandLineHashByProcess; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v92; // [rsp+58h] [rbp-A8h]
  __int64 v93; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v94[2]; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v95[2]; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v96[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v97; // [rsp+A0h] [rbp-60h]
  unsigned int v98; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v99; // [rsp+B8h] [rbp-48h]
  __m128i v100; // [rsp+C0h] [rbp-40h]
  __m128i v101; // [rsp+D0h] [rbp-30h]
  __m128i v102; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v103; // [rsp+F0h] [rbp-10h] BYREF
  char v104[8]; // [rsp+100h] [rbp+0h] BYREF
  std::_Ref_count_base *v105; // [rsp+108h] [rbp+8h]
  GUID v106; // [rsp+110h] [rbp+10h] BYREF
  char *v107[4]; // [rsp+120h] [rbp+20h] BYREF

  v8 = (const struct ProcessKey *)a3;
  v93 = a2;
  v11 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)*(&xmmword_180385A20 + 1) + 8);
  v92 = (__int64)v11;
  v88 = 0LL;
  if ( !a5 )
  {
    *(_OWORD *)v89 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v89, 8).m128i_u64[0] == 5 )
    {
      v12 = 5LL;
      v13 = v89[0];
      v14 = (char *)L"AppId" - (char *)v89[0];
      while ( 1 )
      {
        a3 = *(unsigned __int16 *)v13;
        if ( (unsigned __int16)a3 < *(_WORD *)((char *)v13 + v14)
          || (unsigned __int16)a3 > *(_WORD *)((char *)v13 + v14) )
        {
          break;
        }
        if ( v12 == 1 )
        {
LABEL_56:
          AppDataByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(
                               (__int64)v11,
                               v94,
                               (__int64)v8);
          v40 = *AppDataByProcess;
          v41 = (volatile signed __int32 *)AppDataByProcess[1];
          *AppDataByProcess = 0LL;
          AppDataByProcess[1] = 0LL;
          *(_QWORD *)&v88 = v40;
          *((_QWORD *)&v88 + 1) = v41;
          if ( v94[1] )
            std::_Ref_count_base::_Decref(v94[1]);
          if ( !v40 )
          {
LABEL_59:
            *(_QWORD *)(a2 + 16) = 0LL;
            *(_QWORD *)(a2 + 24) = 7LL;
            *(_WORD *)a2 = 0;
            v42 = *(_QWORD *)(a2 + 24);
            if ( v42 < 0xE )
            {
              v81 = v42 >> 1;
              v82 = 0x7FFFFFFFFFFFFFFELL;
              if ( v42 <= 0x7FFFFFFFFFFFFFFELL - (v42 >> 1) )
              {
                v82 = 15LL;
                if ( v42 + v81 > 0xF )
                  v82 = v42 + v81;
              }
              v83 = 2 * (v82 + 1);
              if ( (unsigned __int64)(v82 + 1) > 0x7FFFFFFFFFFFFFFFLL )
                v83 = -1LL;
              v84 = std::_Allocate<16,std::_Default_allocate_traits,0>(v83);
              *(_QWORD *)(a2 + 16) = 14LL;
              *(_QWORD *)(a2 + 24) = v82;
              *(_OWORD *)v84 = *(_OWORD *)L"<FailedLookup>";
              v84[2] = *(_QWORD *)L"ookup>";
              *((_DWORD *)v84 + 6) = *(_DWORD *)L"p>";
              *((_WORD *)v84 + 14) = 0;
              if ( v42 >= 8 )
                std::_Deallocate<16,0>(*(char **)a2, (const struct std::nothrow_t *)(2 * v42 + 2));
              *(_QWORD *)a2 = v84;
            }
            else
            {
              v43 = *(char **)a2;
              *(_QWORD *)(a2 + 16) = 14LL;
              memmove_0(v43, L"<FailedLookup>", 0x1CuLL);
              *((_WORD *)v43 + 14) = 0;
            }
            goto LABEL_63;
          }
          std::wstring::wstring(a2, v40);
          if ( !v41 )
            return a2;
          goto LABEL_64;
        }
        --v12;
        v13 = (std::_Ref_count_base *)((char *)v13 + 2);
      }
    }
    *(_OWORD *)v89 = *a4;
    v15 = 11LL;
    if ( _mm_srli_si128(*(__m128i *)v89, 8).m128i_u64[0] == 11 )
    {
      v16 = 11LL;
      v17 = v89[0];
      v18 = (char *)L"TargetAppId" - (char *)v89[0];
      while ( 1 )
      {
        a3 = *(unsigned __int16 *)v17;
        if ( (unsigned __int16)a3 < *(_WORD *)((char *)v17 + v18)
          || (unsigned __int16)a3 > *(_WORD *)((char *)v17 + v18) )
        {
          break;
        }
        if ( v16 == 1 )
          goto LABEL_56;
        --v16;
        v17 = (std::_Ref_count_base *)((char *)v17 + 2);
      }
    }
    *(_OWORD *)v94 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v94, 8).m128i_u64[0] == 10 )
    {
      v19 = 10LL;
      v20 = v94[0];
      v21 = (char *)L"AppVersion" - (char *)v94[0];
      while ( 1 )
      {
        a3 = *(unsigned __int16 *)v20;
        if ( (unsigned __int16)a3 < *(_WORD *)((char *)v20 + v21)
          || (unsigned __int16)a3 > *(_WORD *)((char *)v20 + v21) )
        {
          break;
        }
        if ( v19 == 1 )
        {
LABEL_67:
          v46 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess((__int64)v11, v95, (__int64)v8);
          v47 = *v46;
          v41 = (volatile signed __int32 *)v46[1];
          *v46 = 0LL;
          v46[1] = 0LL;
          *(_QWORD *)&v88 = v47;
          *((_QWORD *)&v88 + 1) = v41;
          if ( v95[1] )
            std::_Ref_count_base::_Decref(v95[1]);
          if ( v47 )
          {
            std::wstring::wstring(a2, v47 + 32);
            goto LABEL_63;
          }
          goto LABEL_59;
        }
        --v19;
        v20 = (std::_Ref_count_base *)((char *)v20 + 2);
      }
    }
    *(_OWORD *)v94 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v94, 8).m128i_u64[0] == 12 )
    {
      v22 = 12LL;
      v23 = v94[0];
      v24 = (char *)L"TargetAppVer" - (char *)v94[0];
      while ( 1 )
      {
        a3 = *(unsigned __int16 *)v23;
        if ( (unsigned __int16)a3 < *(_WORD *)((char *)v23 + v24)
          || (unsigned __int16)a3 > *(_WORD *)((char *)v23 + v24) )
        {
          break;
        }
        if ( v22 == 1 )
          goto LABEL_67;
        --v22;
        v23 = (std::_Ref_count_base *)((char *)v23 + 2);
      }
    }
    *(_OWORD *)v95 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v95, 8).m128i_u64[0] == 7 )
    {
      v25 = 7LL;
      v26 = v95[0];
      v27 = (char *)L"AppType" - (char *)v95[0];
      while ( 1 )
      {
        a3 = *(unsigned __int16 *)v26;
        if ( (unsigned __int16)a3 < *(_WORD *)((char *)v26 + v27)
          || (unsigned __int16)a3 > *(_WORD *)((char *)v26 + v27) )
        {
          break;
        }
        if ( v25 == 1 )
        {
LABEL_71:
          v48 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess((__int64)v11, v96, (__int64)v8);
          v50 = *v48;
          v41 = (volatile signed __int32 *)v48[1];
          *v48 = 0LL;
          v48[1] = 0LL;
          *(_QWORD *)&v88 = v50;
          *((_QWORD *)&v88 + 1) = v41;
          v51 = v96[1];
          if ( v96[1] )
            std::_Ref_count_base::_Decref(v96[1]);
          if ( v50 )
          {
            Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(
              (__int64)v51,
              (char **)a2,
              *(unsigned __int16 *)(v50 + 96),
              v49);
            goto LABEL_63;
          }
          goto LABEL_59;
        }
        --v25;
        v26 = (std::_Ref_count_base *)((char *)v26 + 2);
      }
    }
    *(_OWORD *)v95 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v95, 8).m128i_u64[0] == 13 )
    {
      v28 = 13LL;
      v29 = v95[0];
      v30 = (char *)L"TargetAppType" - (char *)v95[0];
      while ( 1 )
      {
        a3 = *(unsigned __int16 *)v29;
        if ( (unsigned __int16)a3 < *(_WORD *)((char *)v29 + v30)
          || (unsigned __int16)a3 > *(_WORD *)((char *)v29 + v30) )
        {
          break;
        }
        if ( v28 == 1 )
          goto LABEL_71;
        --v28;
        v29 = (std::_Ref_count_base *)((char *)v29 + 2);
      }
    }
    *(_OWORD *)v96 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v96, 8).m128i_u64[0] == 15 )
    {
      v31 = 15LL;
      v32 = v96[0];
      v33 = (char *)L"CommandLineHash" - (char *)v96[0];
      while ( 1 )
      {
        a3 = *(unsigned __int16 *)v32;
        if ( (unsigned __int16)a3 < *(_WORD *)((char *)v32 + v33)
          || (unsigned __int16)a3 > *(_WORD *)((char *)v32 + v33) )
        {
          break;
        }
        if ( v31 == 1 )
        {
          CommandLineHashByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryCommandLineHashByProcess(v11, v8);
          p_CommandLineHashByProcess = &CommandLineHashByProcess;
          goto LABEL_76;
        }
        --v31;
        v32 = (std::_Ref_count_base *)((char *)v32 + 2);
      }
    }
    *(_OWORD *)v96 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v96, 8).m128i_u64[0] == 14 )
    {
      v34 = 14LL;
      v35 = v96[0];
      v36 = (char *)L"AppSessionGuid" - (char *)v96[0];
      while ( 1 )
      {
        a3 = *(unsigned __int16 *)v35;
        if ( (unsigned __int16)a3 < *(_WORD *)((char *)v35 + v36)
          || (unsigned __int16)a3 > *(_WORD *)((char *)v35 + v36) )
        {
          break;
        }
        if ( v34 == 1 )
        {
          v99 = 0LL;
          v53 = *(_QWORD *)(a1 + 312);
          v54 = *(_DWORD *)(v53 + 12);
          v98 = v54;
          v55 = *(unsigned __int16 *)(v53 + 84);
          if ( (_WORD)v55 )
          {
            v56 = *(_QWORD *)(v53 + 88) + 6LL;
            v57 = v55;
            do
            {
              if ( *(_WORD *)(v56 - 4) == 13 && *(_WORD *)v56 == 8 )
                v99 = **(_QWORD **)(v56 + 2);
              v56 += 16LL;
              --v57;
            }
            while ( v57 );
          }
          v106 = GUID_NULL;
          v106.Data1 = v54;
          v58 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)v11 + 408);
          v100.m128i_i64[0] = (__int64)v58;
          std::_Mutex_base::lock(v58);
          v100.m128i_i8[8] = 1;
          Microsoft::Diagnostics::AppIdMetadata::GetProcess(v92, &v93, (unsigned __int8 *)&v98);
          if ( v93 != *(_QWORD *)(v92 + 320) )
          {
            v106.Data2 = *(_WORD *)(v93 + 32);
            v106.Data3 = *(_WORD *)(v93 + 54);
            *(_QWORD *)v106.Data4 = *(_QWORD *)(v93 + 56);
          }
          std::_Mutex_base::unlock(v58);
          UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(a1, a2, a7, (__int64)a4, &v106);
          return a2;
        }
        --v34;
        v35 = (std::_Ref_count_base *)((char *)v35 + 2);
      }
    }
    v100 = *(__m128i *)a4;
    if ( _mm_srli_si128(v100, 8).m128i_u64[0] == 11 )
    {
      v37 = (_WORD *)v100.m128i_i64[0];
      v38 = (char *)L"AppIdByPath" - v100.m128i_i64[0];
      while ( *v37 >= *(_WORD *)((char *)v37 + (_QWORD)v38) && *v37 <= *(_WORD *)((char *)v37 + (_QWORD)v38) )
      {
        if ( v15 == 1 )
        {
          v85 = (_QWORD *)std::wstring::wstring(v107, *a6);
          v86 = v85[2];
          if ( v85[3] >= 8uLL )
            v85 = (_QWORD *)*v85;
          v97.m128i_i64[0] = (__int64)v85;
          v97.m128i_i64[1] = v86;
          v103 = v97;
          v87 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath(v11, v104, &v103);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            &v88,
            v87);
          if ( v105 )
            std::_Ref_count_base::_Decref(v105);
          std::wstring::_Tidy_deallocate(v107);
          if ( !(_QWORD)v88 )
          {
            v41 = (volatile signed __int32 *)*((_QWORD *)&v88 + 1);
            goto LABEL_59;
          }
          std::wstring::wstring(a2, v88);
          v44 = (std::_Ref_count_base *)*((_QWORD *)&v88 + 1);
          if ( !*((_QWORD *)&v88 + 1) )
            return a2;
          goto LABEL_65;
        }
        --v15;
        ++v37;
      }
    }
    v41 = (volatile signed __int32 *)*((_QWORD *)&v88 + 1);
LABEL_62:
    std::wstring::wstring((char **)a2, L"<NotSupported>", a3, (__int64)a4);
    goto LABEL_63;
  }
  if ( !*(_QWORD *)(a1 + 368) )
  {
    std::wstring::wstring((char **)a2, L"<NoEventDataProvided>", a3, (__int64)a4);
    return a2;
  }
  v97 = *(__m128i *)a4;
  if ( _mm_srli_si128(v97, 8).m128i_u64[0] == 15 )
  {
    v59 = 15LL;
    v60 = v97.m128i_i64[0];
    v61 = (char *)L"CommandLineHash" - v97.m128i_i64[0];
    while ( *(_WORD *)v60 >= *(_WORD *)&v61[v60] && *(_WORD *)v60 <= *(_WORD *)&v61[v60] )
    {
      if ( v59 == 1 )
      {
        v90 = 0;
        v76.m128i_i64[0] = *(_QWORD *)(a1 + 368);
        v76.m128i_i64[1] = *(_QWORD *)(v76.m128i_i64[0] + 136);
        if ( v76.m128i_i64[1] )
        {
          v76.m128i_i64[0] += 120LL;
          if ( *(_QWORD *)(v76.m128i_i64[0] + 24) >= 8uLL )
            v76.m128i_i64[0] = *(_QWORD *)v76.m128i_i64[0];
          v101 = v76;
          v102 = v76;
          v90 = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(&v102);
        }
        p_CommandLineHashByProcess = (unsigned int *)&v90;
LABEL_76:
        UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<unsigned int>(a1, a2, a7, a4, p_CommandLineHashByProcess);
        return a2;
      }
      --v59;
      v60 += 2LL;
    }
  }
  a3 = *(_QWORD *)(a1 + 368);
  v62 = *(_QWORD *)(a3 + 104);
  if ( v62 )
  {
    v41 = *(volatile signed __int32 **)(a3 + 112);
    if ( v41 )
    {
      _InterlockedIncrement(v41 + 2);
      v62 = *(_QWORD *)(a3 + 104);
      v41 = *(volatile signed __int32 **)(a3 + 112);
    }
    *(_QWORD *)&v88 = v62;
    *((_QWORD *)&v88 + 1) = v41;
  }
  else
  {
    AppDataByAppIdKey = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByAppIdKey(v11, v89);
    v62 = *AppDataByAppIdKey;
    v78 = AppDataByAppIdKey[1];
    *AppDataByAppIdKey = 0LL;
    AppDataByAppIdKey[1] = 0LL;
    *(_QWORD *)&v88 = v62;
    v92 = v78;
    v41 = (volatile signed __int32 *)v78;
    *((_QWORD *)&v88 + 1) = v78;
    if ( v89[1] )
      std::_Ref_count_base::_Decref(v89[1]);
    v79 = *(_QWORD *)(a1 + 368);
    if ( v78 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v78 + 8));
      v41 = (volatile signed __int32 *)*((_QWORD *)&v88 + 1);
      v62 = v88;
      v78 = v92;
    }
    *(_QWORD *)(v79 + 104) = v62;
    v80 = *(std::_Ref_count_base **)(v79 + 112);
    *(_QWORD *)(v79 + 112) = v78;
    if ( v80 )
      std::_Ref_count_base::_Decref(v80);
  }
  *(_OWORD *)v89 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v89, 8).m128i_u64[0] == 5 )
  {
    v63 = 5LL;
    v64 = v89[0];
    v65 = (char *)L"AppId" - (char *)v89[0];
    while ( 1 )
    {
      a3 = *(unsigned __int16 *)v64;
      if ( (unsigned __int16)a3 < *(_WORD *)((char *)v64 + v65) || (unsigned __int16)a3 > *(_WORD *)((char *)v64 + v65) )
        break;
      if ( v63 == 1 )
      {
LABEL_124:
        std::wstring::wstring(a2, v62);
        goto LABEL_63;
      }
      --v63;
      v64 = (std::_Ref_count_base *)((char *)v64 + 2);
    }
  }
  *(_OWORD *)v89 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v89, 8).m128i_u64[0] == 11 )
  {
    v66 = 11LL;
    v67 = v89[0];
    v68 = (char *)L"TargetAppId" - (char *)v89[0];
    while ( *(_WORD *)v67 >= *(_WORD *)((char *)v67 + v68) && *(_WORD *)v67 <= *(_WORD *)((char *)v67 + v68) )
    {
      if ( v66 == 1 )
        goto LABEL_124;
      --v66;
      v67 = (std::_Ref_count_base *)((char *)v67 + 2);
    }
  }
  *(_OWORD *)v89 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v89, 8).m128i_u64[0] == 10 )
  {
    v69 = 10LL;
    v70 = v89[0];
    v71 = (char *)L"AppVersion" - (char *)v89[0];
    while ( 1 )
    {
      a3 = *(unsigned __int16 *)v70;
      if ( (unsigned __int16)a3 < *(_WORD *)((char *)v70 + v71) || (unsigned __int16)a3 > *(_WORD *)((char *)v70 + v71) )
        break;
      if ( v69 == 1 )
      {
LABEL_125:
        std::wstring::wstring(a2, v62 + 32);
        goto LABEL_63;
      }
      --v69;
      v70 = (std::_Ref_count_base *)((char *)v70 + 2);
    }
  }
  *(_OWORD *)v89 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v89, 8).m128i_u64[0] == 12 )
  {
    v72 = 12LL;
    v73 = v89[0];
    v74 = (char *)L"TargetAppVer" - (char *)v89[0];
    while ( 1 )
    {
      a3 = *(unsigned __int16 *)v73;
      if ( (unsigned __int16)a3 < *(_WORD *)((char *)v73 + v74) || (unsigned __int16)a3 > *(_WORD *)((char *)v73 + v74) )
        break;
      if ( v72 == 1 )
        goto LABEL_125;
      --v72;
      v73 = (std::_Ref_count_base *)((char *)v73 + 2);
    }
  }
  *(_OWORD *)v89 = *a4;
  if ( _mm_srli_si128(*(__m128i *)v89, 8).m128i_u64[0] != 7
    || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v89[0], L"AppType", 7LL) )
  {
    *(_OWORD *)v89 = *a4;
    if ( _mm_srli_si128(*(__m128i *)v89, 8).m128i_u64[0] != 13
      || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v89[0], L"TargetAppType", 13LL) )
    {
      goto LABEL_62;
    }
  }
  Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(
    v75,
    (char **)a2,
    *(unsigned __int16 *)(v62 + 96),
    (__int64)a4);
LABEL_63:
  if ( v41 )
  {
LABEL_64:
    v44 = (std::_Ref_count_base *)v41;
LABEL_65:
    std::_Ref_count_base::_Decref(v44);
  }
  return a2;
}
