/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800C1430
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BD570 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BF824 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800E6234 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180034BD0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800BD2F0 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x1800BF3B0 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022CDB0 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v4; // r8d
  __int16 v5; // r11
  unsigned __int64 v6; // rcx
  __int64 *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rax
  bool v13; // cc
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  bool v19; // cc
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // r8
  __int64 v22; // rax
  bool v23; // cc
  unsigned __int16 v24; // cx
  unsigned __int16 v25; // dx
  __int64 v26; // rdx
  const wchar_t *v27; // rax
  bool v28; // cc
  wchar_t v29; // cx
  __int64 v30; // rax
  __int64 v31; // r14
  const wchar_t *v32; // rax
  __int64 v33; // rdx
  bool v34; // cc
  wchar_t v35; // cx
  __int64 v36; // r10
  const wchar_t *v37; // rax
  __int64 v38; // rdx
  bool v39; // cc
  wchar_t v40; // cx
  __int64 v41; // rax
  __int64 v42; // rdx
  bool v43; // cc
  unsigned __int16 v44; // cx
  unsigned __int16 v45; // r8
  __int64 v46; // r11
  const wchar_t *v47; // rax
  __int64 v48; // rdx
  bool v49; // cc
  wchar_t v50; // cx
  __int64 v51; // rax
  bool v52; // cc
  unsigned __int16 v53; // cx
  unsigned __int16 v54; // dx
  __int64 v55; // rdx
  __int64 v56; // rax
  bool v57; // cc
  unsigned __int16 v58; // cx
  unsigned __int16 v59; // r8
  const wchar_t *v60; // rax
  __int64 v61; // rdx
  bool v62; // cc
  wchar_t v63; // cx
  __int64 v64; // rax
  bool v65; // cc
  unsigned __int16 v66; // cx
  unsigned __int16 v67; // dx
  __int64 v68; // rax
  bool v69; // cc
  unsigned __int16 v70; // cx
  unsigned __int16 v71; // si
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  char **v74; // rcx
  __int128 v75; // xmm0
  __int128 v76; // xmm0
  int v77; // ecx
  __int128 v78; // xmm0
  const wchar_t *v79; // rax
  const unsigned __int8 *v80; // rax
  char **v81; // rcx
  char **v82; // rcx
  char **v83; // rcx
  char **v84; // rcx
  char **v85; // rcx
  char **v86; // rcx
  char **v87; // rcx
  char **v88; // rcx
  char **v89; // rcx
  __int64 v90; // xmm1_8
  __int128 v91; // xmm0
  __int64 v92[2]; // [rsp+40h] [rbp-9h] BYREF
  int v93[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v94; // [rsp+60h] [rbp+17h] BYREF
  __int128 v95; // [rsp+70h] [rbp+27h]
  __int128 v96; // [rsp+80h] [rbp+37h]
  __int64 v97; // [rsp+90h] [rbp+47h]

  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 73) += v4 & 1;
  v5 = *((_WORD *)a2 + 22);
  if ( v5 == 6
    && ((v6 = *((_QWORD *)a2 + 3), v7 = (__int64 *)((char *)a2 + 16), v6 > 6)
     && *(_QWORD *)(*v7 + 2 * v6 - 12) == 0x75006F0043002ELL
     && *(_DWORD *)(*v7 + 2 * v6 - 4) == 7602286
     || v6 > 7
     && (v8 = *v7, *(_QWORD *)(*v7 + 2 * v6 - 14) == 0x6E0065004C002ELL)
     && *(_DWORD *)(v8 + 2 * v6 - 6) == 7602279
     && *(_WORD *)(v8 + 2 * v6 - 2) == 104) )
  {
    v9 = *((unsigned int *)this + 15);
    v10 = *((_QWORD *)this + 8);
    if ( (unsigned int)v9 >= 2 )
    {
      *((_QWORD *)this + 8) = v10 + 2;
      *((_DWORD *)this + 15) = v9 - 2;
    }
    else
    {
      *((_QWORD *)this + 7) = 13LL;
      *((_QWORD *)this + 8) = v10 + v9;
      JsonEventReaderBase::OnError(
        (__int64)this,
        (_DWORD)a2,
        (_DWORD)v7,
        (unsigned int)L"[ERROR:ConsumePayload(%u)]",
        2);
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 52) )
    {
      *(_OWORD *)v92 = *((_OWORD *)a2 + 1);
      if ( _mm_srli_si128(*(__m128i *)v92, 8).m128i_u64[0] == 9 )
      {
        v11 = 9LL;
        v12 = v92[0];
        if ( *(_WORD *)v92[0] >= 0x5Fu )
        {
          v13 = *(_WORD *)v92[0] <= 0x5Fu;
          while ( v13 )
          {
            if ( v11 == 1 )
            {
              v73 = *((_DWORD *)this + 72);
              ++*((_DWORD *)this + 74);
              *((_DWORD *)this + 9) += (v73 >> 25) & 1;
              *((_DWORD *)this + 73) += (v73 >> 26) & 1;
              if ( *((_BYTE *)this + 308) && byte_180382BD9 )
              {
                if ( !*((_DWORD *)this + 60) )
                {
                  v74 = (char **)*((_QWORD *)this + 5);
                  v92[0] = (__int64)L"mscv";
                  v92[1] = 4LL;
                  JsonBuilder::AddValue(v74, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                  *(_OWORD *)((char *)this + 232) = *(_OWORD *)v93;
                }
                v75 = *(_OWORD *)((char *)this + 232);
              }
              else
              {
                v75 = *(_OWORD *)((char *)this + 104);
              }
              v92[0] = (__int64)L"cV";
              v94 = v75;
              v92[1] = 2LL;
              v76 = *((_OWORD *)a2 + 2);
              v95 = *(_OWORD *)v92;
              v97 = *((_QWORD *)a2 + 6);
              v96 = v76;
              JsonEventReaderBase::VisitScalar((const char **)this, (const struct JsonEventReaderBase::FieldInfo *)&v94);
              v77 = *((_DWORD *)this + 72) >> 26;
              *((_DWORD *)this + 9) -= (*((_DWORD *)this + 72) >> 25) & 1;
              *((_DWORD *)this + 73) -= v77 & 1;
              --*((_DWORD *)this + 74);
              goto LABEL_97;
            }
            v14 = *(_WORD *)(v12 + 2);
            v12 += 2LL;
            --v11;
            v15 = *(wchar_t *)((char *)L"__TlgCV__" + v12 - v92[0]);
            v13 = v14 <= v15;
            if ( v14 < v15 )
              break;
          }
        }
      }
      v16 = 10LL;
      *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
      if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 10 )
      {
        v17 = *(_QWORD *)v93;
        v18 = 10LL;
        if ( **(_WORD **)v93 >= 0x50u )
        {
          v19 = **(_WORD **)v93 <= 0x50u;
          while ( v19 )
          {
            if ( v18 == 1 )
            {
              v78 = *(_OWORD *)((char *)this + 104);
              v79 = L"iKey";
              *((_QWORD *)&v95 + 1) = 4LL;
LABEL_139:
              ++*((_DWORD *)this + 74);
              v90 = *((_QWORD *)a2 + 6);
              v94 = v78;
              *(_QWORD *)&v95 = v79;
              v91 = *((_OWORD *)a2 + 2);
              v97 = v90;
              v96 = v91;
              JsonEventReaderBase::VisitScalar((const char **)this, (const struct JsonEventReaderBase::FieldInfo *)&v94);
              --*((_DWORD *)this + 74);
              goto LABEL_97;
            }
            v20 = *(_WORD *)(v17 + 2);
            v17 += 2LL;
            --v18;
            v21 = *(wchar_t *)((char *)L"PartA_iKey" + v17 - *(_QWORD *)v93);
            v19 = v20 <= v21;
            if ( v20 < v21 )
              break;
          }
        }
      }
      *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
      if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 10 )
      {
        v22 = *(_QWORD *)v93;
        if ( **(_WORD **)v93 >= 0x50u )
        {
          v23 = **(_WORD **)v93 <= 0x50u;
          while ( v23 )
          {
            if ( v16 == 1 )
            {
              v78 = *(_OWORD *)((char *)this + 136);
              v79 = L"cpId";
              *((_QWORD *)&v95 + 1) = 4LL;
              goto LABEL_139;
            }
            v24 = *(_WORD *)(v22 + 2);
            v22 += 2LL;
            --v16;
            v25 = *(wchar_t *)((char *)L"PartA_cpId" + v22 - *(_QWORD *)v93);
            v23 = v24 <= v25;
            if ( v24 < v25 )
              break;
          }
        }
      }
      if ( v5 == 10 )
      {
        *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
        if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 14 )
        {
          v26 = 14LL;
          v27 = L"PartA_PrivTags";
          if ( **(_WORD **)v93 >= 0x50u )
          {
            v28 = **(_WORD **)v93 <= 0x50u;
            while ( v28 )
            {
              if ( v26 == 1 )
              {
                v80 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
                if ( v80 )
                  *((_QWORD *)this + 45) |= *(_QWORD *)v80;
                goto LABEL_97;
              }
              v29 = *(const wchar_t *)((char *)v27++ + *(_QWORD *)v93 - (_QWORD)L"PartA_PrivTags" + 2);
              --v26;
              v28 = v29 <= *v27;
              if ( v29 < *v27 )
                break;
            }
          }
        }
      }
      if ( *((_QWORD *)a2 + 3) > 9uLL )
      {
        v30 = *((_QWORD *)a2 + 2);
        if ( *(_QWORD *)v30 == 0x74007200610050LL
          && *(_QWORD *)(v30 + 8) == 0x780045005F0041LL
          && *(_WORD *)(v30 + 16) == 116 )
        {
          v31 = 18LL;
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 18 )
          {
            v32 = L"PartA_Ext_App_Name";
            v33 = 18LL;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v34 = **(_WORD **)v93 <= 0x50u;
              while ( v34 )
              {
                if ( v33 == 1 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v81 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"app";
                    v92[1] = 3LL;
                    JsonBuilder::AddValue(v81, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 152);
                  v79 = L"name";
                  *((_QWORD *)&v95 + 1) = 4LL;
                  goto LABEL_139;
                }
                v35 = *(const wchar_t *)((char *)v32++ + *(_QWORD *)v93 - (_QWORD)L"PartA_Ext_App_Name" + 2);
                --v33;
                v34 = v35 <= *v32;
                if ( v35 < *v32 )
                  break;
              }
            }
          }
          v36 = 20LL;
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 20 )
          {
            v37 = L"PartA_Ext_App_SeqNum";
            v38 = 20LL;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v39 = **(_WORD **)v93 <= 0x50u;
              while ( v39 )
              {
                if ( v38 == 1 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v82 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"app";
                    v92[1] = 3LL;
                    JsonBuilder::AddValue(v82, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 152);
                  v79 = L"seqNum";
LABEL_138:
                  *((_QWORD *)&v95 + 1) = 6LL;
                  goto LABEL_139;
                }
                v40 = *(const wchar_t *)((char *)v37++ + *(_QWORD *)v93 - (_QWORD)L"PartA_Ext_App_SeqNum" + 2);
                --v38;
                v39 = v40 <= *v37;
                if ( v40 < *v37 )
                  break;
              }
            }
          }
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 20 )
          {
            v41 = *(_QWORD *)v93;
            v42 = 20LL;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v43 = **(_WORD **)v93 <= 0x50u;
              while ( v43 )
              {
                if ( v42 == 1 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v83 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"app";
                    v92[1] = 3LL;
                    JsonBuilder::AddValue(v83, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 152);
                  v79 = L"userId";
                  goto LABEL_138;
                }
                v44 = *(_WORD *)(v41 + 2);
                v41 += 2LL;
                --v42;
                v45 = *(wchar_t *)((char *)L"PartA_Ext_App_UserId" + v41 - *(_QWORD *)v93);
                v43 = v44 <= v45;
                if ( v44 < v45 )
                  break;
              }
            }
          }
          v46 = 19LL;
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 19 )
          {
            v47 = L"PartA_Ext_App_ExpId";
            v48 = 19LL;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v49 = **(_WORD **)v93 <= 0x50u;
              while ( v49 )
              {
                if ( v48 == 1 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v84 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"app";
                    v92[1] = 3LL;
                    JsonBuilder::AddValue(v84, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 152);
                  v79 = L"expId";
                  *((_QWORD *)&v95 + 1) = 5LL;
                  goto LABEL_139;
                }
                v50 = *(const wchar_t *)((char *)v47++ + *(_QWORD *)v93 - (_QWORD)L"PartA_Ext_App_ExpId" + 2);
                --v48;
                v49 = v50 <= *v47;
                if ( v50 < *v47 )
                  break;
              }
            }
          }
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 20 )
          {
            v51 = *(_QWORD *)v93;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v52 = **(_WORD **)v93 <= 0x50u;
              while ( v52 )
              {
                if ( v36 == 1 )
                {
                  if ( !*((_BYTE *)this + 308) )
                    break;
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v85 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"app";
                    v92[1] = 3LL;
                    JsonBuilder::AddValue(v85, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 152);
LABEL_137:
                  v79 = L"locale";
                  goto LABEL_138;
                }
                v53 = *(_WORD *)(v51 + 2);
                v51 += 2LL;
                --v36;
                v54 = *(wchar_t *)((char *)L"PartA_Ext_App_Locale" + v51 - *(_QWORD *)v93);
                v52 = v53 <= v54;
                if ( v53 < v54 )
                  break;
              }
            }
          }
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 22 )
          {
            v55 = 22LL;
            v56 = *(_QWORD *)v93;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v57 = **(_WORD **)v93 <= 0x50u;
              while ( v57 )
              {
                if ( v55 == 1 )
                {
                  if ( !*((_DWORD *)this + 44) )
                  {
                    v86 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"net";
                    v92[1] = 3LL;
                    JsonBuilder::AddValue(v86, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 168);
                  v79 = L"provider";
                  *((_QWORD *)&v95 + 1) = 8LL;
                  goto LABEL_139;
                }
                v58 = *(_WORD *)(v56 + 2);
                v56 += 2LL;
                --v55;
                v59 = *(wchar_t *)((char *)L"PartA_Ext_Net_Provider" + v56 - *(_QWORD *)v93);
                v57 = v58 <= v59;
                if ( v58 < v59 )
                  break;
              }
            }
          }
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 18 )
          {
            v60 = L"PartA_Ext_Net_Cost";
            v61 = 18LL;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v62 = **(_WORD **)v93 <= 0x50u;
              while ( v62 )
              {
                if ( v61 == 1 )
                {
                  if ( !*((_DWORD *)this + 44) )
                  {
                    v87 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"net";
                    v92[1] = 3LL;
                    JsonBuilder::AddValue(v87, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 168);
                  v79 = L"cost";
                  *((_QWORD *)&v95 + 1) = 4LL;
                  goto LABEL_139;
                }
                v63 = *(const wchar_t *)((char *)v60++ + *(_QWORD *)v93 - (_QWORD)L"PartA_Ext_Net_Cost" + 2);
                --v61;
                v62 = v63 <= *v60;
                if ( v63 < *v60 )
                  break;
              }
            }
          }
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 18 )
          {
            v64 = *(_QWORD *)v93;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v65 = **(_WORD **)v93 <= 0x50u;
              while ( v65 )
              {
                if ( v31 == 1 )
                {
                  if ( !*((_DWORD *)this + 44) )
                  {
                    v88 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"net";
                    v92[1] = 3LL;
                    JsonBuilder::AddValue(v88, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 168);
                  v79 = L"type";
                  *((_QWORD *)&v95 + 1) = 4LL;
                  goto LABEL_139;
                }
                v66 = *(_WORD *)(v64 + 2);
                v64 += 2LL;
                --v31;
                v67 = *(wchar_t *)((char *)L"PartA_Ext_Net_Type" + v64 - *(_QWORD *)v93);
                v65 = v66 <= v67;
                if ( v66 < v67 )
                  break;
              }
            }
          }
          *(_OWORD *)v93 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v93, 8).m128i_u64[0] == 19 )
          {
            v68 = *(_QWORD *)v93;
            if ( **(_WORD **)v93 >= 0x50u )
            {
              v69 = **(_WORD **)v93 <= 0x50u;
              while ( v69 )
              {
                if ( v46 == 1 )
                {
                  if ( !*((_DWORD *)this + 48) )
                  {
                    v89 = (char **)*((_QWORD *)this + 5);
                    v92[0] = (__int64)L"os";
                    v92[1] = 2LL;
                    JsonBuilder::AddValue(v89, v93, 0, (__int64)this + 120, (char **)v92, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 184) = *(_OWORD *)v93;
                  }
                  v78 = *(_OWORD *)((char *)this + 184);
                  goto LABEL_137;
                }
                v70 = *(_WORD *)(v68 + 2);
                v68 += 2LL;
                --v46;
                v71 = *(wchar_t *)((char *)L"PartA_Ext_Os_Locale" + v68 - *(_QWORD *)v93);
                v69 = v70 <= v71;
                if ( v70 < v71 )
                  break;
              }
            }
          }
        }
      }
    }
    UtcJsonEtwReader::AddSchemaScalar(this, a2);
    JsonEventReaderBase::VisitScalar((const char **)this, a2);
  }
LABEL_97:
  v72 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v72 >> 26) & 1;
  *((_DWORD *)this + 73) -= (v72 >> 27) & 1;
}
