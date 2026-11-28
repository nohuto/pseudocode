/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180034BD0
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800C1430 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180246BA0 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800329A4 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180033DA0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180034480 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180034B80 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18003699C (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180037F80 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004A200 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800BD2F0 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x1800BF3B0 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x1800E4BF0 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801111BC (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18011926C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18013D5EC (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18014C134 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     wcsnlen_0 @ 0x180161E07 (wcsnlen_0.c)
 *     strnlen_0 @ 0x180161E13 (strnlen_0.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall JsonEventReaderBase::VisitScalar(const char **this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  const struct JsonEventReaderBase::FieldInfo *v2; // rsi
  const char **v3; // rbx
  unsigned int v4; // eax
  __int64 v5; // rcx
  char *v6; // r12
  unsigned int *v7; // rbx
  char *v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // r13
  WCHAR *v11; // rdx
  __int64 v12; // r15
  unsigned int v13; // edi
  __int64 v14; // rdi
  char *v15; // r9
  char *v16; // rbp
  char *v17; // r9
  char *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  __int64 v22; // rcx
  const CHAR *v23; // r15
  WCHAR *v24; // rdx
  unsigned __int64 v25; // rdi
  __int64 v26; // r12
  size_t v27; // r8
  unsigned __int64 v28; // rbp
  UINT v29; // r13d
  WCHAR *v30; // rcx
  unsigned __int64 v31; // r13
  WCHAR *v32; // r9
  const char *v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // rdx
  char *v36; // rcx
  __int64 v37; // rcx
  unsigned __int16 v38; // ax
  size_t v39; // r8
  unsigned int v40; // edx
  unsigned __int64 v41; // r12
  __int64 v42; // rcx
  size_t v43; // r10
  unsigned int v44; // ebp
  __int64 v45; // rbp
  char *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  _DWORD *v50; // rcx
  int v51; // r14d
  int v52; // eax
  __int64 v53; // rbp
  unsigned __int64 v54; // rdx
  int v55; // edi
  unsigned int v56; // edi
  const char *v57; // rcx
  char *v58; // r15
  const char *v59; // rax
  JsonBuilder *v60; // rbx
  SIZE_T v61; // rdx
  unsigned __int64 v62; // r13
  unsigned int v63; // ecx
  size_t v64; // r8
  __int64 v65; // r12
  unsigned int v66; // edi
  __int64 v67; // rcx
  __int64 v68; // rdi
  char *v69; // r9
  SIZE_T v70; // r14
  char *v71; // rdi
  __int64 v72; // rcx
  __int64 v73; // rdx
  int v74; // r9d
  _DWORD *v75; // rcx
  char *v76; // rcx
  unsigned __int64 v77; // rbp
  unsigned int v78; // edi
  __int64 v79; // rbp
  unsigned __int64 v80; // r8
  unsigned int v81; // edx
  const char *v82; // rcx
  const CHAR *v83; // r13
  const char *v84; // rax
  unsigned __int16 v85; // ax
  UINT v86; // eax
  int v87; // r12d
  __int64 v88; // rdi
  int v89; // r15d
  char *v90; // r8
  unsigned int v91; // edx
  unsigned __int64 v92; // r12
  __int64 v93; // rcx
  size_t v94; // r10
  unsigned int v95; // r15d
  __int64 v96; // r15
  char *v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // r9
  _DWORD *v101; // rcx
  int v102; // eax
  HANDLE ProcessHeap; // rax
  WCHAR *v104; // rax
  __int64 v105; // rcx
  char *v106; // r13
  unsigned int *v107; // rbx
  char *v108; // rcx
  unsigned __int64 v109; // r15
  __int64 v110; // r12
  WCHAR *v111; // rdx
  __int64 v112; // rbp
  unsigned int v113; // edi
  __int64 v114; // rdi
  char *v115; // r9
  char *v116; // r14
  char *v117; // r9
  __int64 v118; // rcx
  __int64 v119; // rdx
  _DWORD *v120; // rcx
  __int64 v121; // rcx
  char *v122; // r12
  unsigned int *v123; // rbx
  unsigned __int64 v124; // rcx
  unsigned __int64 v125; // r13
  __int64 v126; // r14
  __int64 v127; // rdx
  __int64 v128; // rbp
  unsigned int v129; // r15d
  __int64 v130; // r8
  __int64 v131; // r15
  char *v132; // r9
  unsigned __int64 v133; // r14
  SIZE_T v134; // r10
  __int64 v135; // rcx
  __int64 v136; // rdx
  int v137; // r9d
  _DWORD *v138; // rcx
  __int64 v139; // rcx
  char *v140; // r12
  unsigned int *v141; // rbx
  unsigned __int64 v142; // r15
  __int64 v143; // r13
  __int64 v144; // rbp
  unsigned int v145; // edi
  __int64 v146; // rdi
  char *v147; // rdx
  char *v148; // r15
  char *v149; // r14
  char *v150; // r9
  __int64 v151; // rcx
  __int64 v152; // rdx
  _DWORD *v153; // rcx
  __int64 v154; // r8
  __int64 v155; // rcx
  unsigned __int8 *v156; // rdi
  __int64 v157; // r8
  unsigned int v158; // edx
  char **v159; // r14
  DWORD v160; // eax
  const wchar_t *v161; // r9
  int v162; // r8d
  unsigned __int64 v163; // r15
  unsigned int v164; // edi
  unsigned int v165; // edx
  unsigned int v166; // ecx
  const char *v167; // r9
  __int64 v168; // rcx
  const char *v169; // r8
  __int64 v170; // rax
  unsigned __int16 *v171; // rdx
  char *v172; // r9
  unsigned int v173; // ecx
  __int64 v174; // r8
  const unsigned __int8 *v175; // rax
  __int64 v176; // rcx
  const char *v177; // rdx
  __int64 v178; // rcx
  const char *v179; // rdx
  LPWSTR v180; // rbx
  __int64 v181; // rax
  const unsigned __int8 *v182; // rax
  unsigned int v183; // edi
  const unsigned __int8 *v184; // rax
  unsigned int v185; // edi
  unsigned __int8 *v186; // rax
  const unsigned __int8 *v187; // rax
  const unsigned __int8 *v188; // rax
  const char *v189; // rax
  const char *v190; // rax
  DWORD LastError; // r11d
  const char *v192; // rax
  const char *v193; // rax
  const char *v194; // rax
  char lpWideCharStr; // [rsp+20h] [rbp-98h]
  char lpWideCharStra; // [rsp+20h] [rbp-98h]
  char lpWideCharStrb; // [rsp+20h] [rbp-98h]
  int v198[2]; // [rsp+40h] [rbp-78h]
  int cchWideChar; // [rsp+40h] [rbp-78h]
  int v200[2]; // [rsp+40h] [rbp-78h]
  _QWORD v201[3]; // [rsp+48h] [rbp-70h] BYREF
  size_t Size[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v203; // [rsp+70h] [rbp-48h]
  char *dwFlags; // [rsp+C8h] [rbp+10h] BYREF
  char *CodePage; // [rsp+D0h] [rbp+18h]
  SIZE_T dwBytes; // [rsp+D8h] [rbp+20h]

  v203 = -2LL;
  v2 = a2;
  v3 = this;
  v4 = *((unsigned __int16 *)a2 + 22);
  if ( v4 == 4 )
  {
    v37 = *((unsigned int *)this + 15);
    v23 = v3[8];
    if ( !(_DWORD)v37 )
    {
      v192 = &v23[v37];
      lpWideCharStr = 1;
      goto LABEL_314;
    }
    v3[8] = v23 + 1;
    *((_DWORD *)v3 + 15) = v37 - 1;
    if ( !v23 )
      return;
    if ( *((_WORD *)a2 + 23) != 1 )
    {
      v154 = 246LL;
      if ( *((_WORD *)a2 + 23) == 13 && (*((_BYTE *)v3 + 33) & 4) == 0 )
        v154 = 249LL;
      JsonEventReaderBase::AddValueRaw(v3, a2, v154, 1LL, v23);
      return;
    }
    if ( !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, const CHAR *))*v3
           + 7))(
            v3,
            a2,
            1LL,
            v23) )
      return;
    v38 = *((_WORD *)v2 + 23);
    if ( v38 == 28 || v38 > 0x21u && v38 <= 0x23u )
      v29 = 65001;
    else
      v29 = 0;
    v28 = (unsigned __int64)v2 + 16;
    v25 = (unsigned __int64)v3[5];
    LODWORD(v26) = MultiByteToWideChar(v29, 0, v23, 1, 0LL, 0);
    LODWORD(dwBytes) = v26;
    if ( !(_DWORD)v26 )
    {
      LastError = GetLastError();
      goto LABEL_297;
    }
    if ( *(_QWORD *)v2 == v25 )
    {
LABEL_49:
      JsonBuilder::EnsureRootExists((JsonBuilder *)v25);
      v39 = *(_QWORD *)v25;
      Size[0] = v39;
      if ( *(_BYTE *)(v39 + 4LL * *((unsigned int *)v2 + 2) + 7) < 0xFEu )
        __int2c();
      v40 = 2 * v26;
      LODWORD(CodePage) = 2 * v26;
      v41 = *(_QWORD *)(v28 + 8);
      if ( v41 > 0xFFFFFF )
        goto LABEL_328;
      if ( v40 > 0xF0000000 )
        goto LABEL_329;
      v42 = *(unsigned int *)(v25 + 8);
      LODWORD(dwFlags) = v42;
      v43 = 2LL * (unsigned int)v41;
      v201[0] = v43;
      v44 = v42 + ((v43 + 15) >> 2) + (((unsigned __int64)v40 + 3) >> 2);
      if ( v44 <= (unsigned int)v42 )
        goto LABEL_330;
      if ( *(_DWORD *)(v25 + 12) < v44 )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo(v25, v44);
        v42 = (unsigned int)dwFlags;
        v39 = Size[0];
        v43 = v201[0];
      }
      *(_DWORD *)(v25 + 8) = v44;
      v45 = *(_QWORD *)v25 + 4 * v42;
      *(_DWORD *)v45 = 0;
      *(_DWORD *)(v45 + 4) &= 0xFF000000;
      *(_DWORD *)(v45 + 4) |= v41 & 0xFFFFFF;
      *(_BYTE *)(v45 + 7) = -11;
      v46 = (char *)*((_QWORD *)v2 + 2);
      if ( v39 != *(_QWORD *)v25 && v39 < (unsigned __int64)v46 && (unsigned __int64)v46 < v39 + 4 * v42 )
        v46 += *(_QWORD *)v25 - v39;
      memcpy_0((void *)(v45 + 12), v46, v43);
      *(_DWORD *)(v45 + 8) = (_DWORD)CodePage;
      v47 = *((unsigned int *)v2 + 2);
      v48 = *(unsigned int *)(*(_QWORD *)v25 + 4 * v47 + 8);
      v49 = (unsigned int)dwFlags;
      *(_DWORD *)(*(_QWORD *)v25 + 4 * v47 + 8) = (_DWORD)dwFlags;
      v50 = (_DWORD *)(*(_QWORD *)v25 + 4 * v48);
      *(_DWORD *)(*(_QWORD *)v25 + 4 * v49) = *v50;
      *v50 = v49;
      Size[0] = v25;
      LODWORD(Size[1]) = v49;
      v51 = dwBytes;
      v52 = MultiByteToWideChar(
              v29,
              0,
              v23,
              1,
              (LPWSTR)(*(_QWORD *)v25
                     + 4 * v49
                     + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v25 + 4 * v49 + 4) & 0xFFFFFF) + 15) >> 2)),
              dwBytes);
      if ( v52 == v51 )
        return;
      if ( !v52 )
        GetLastError();
      JsonBuilder::erase(v25, v201, Size);
      LODWORD(v28) = (_DWORD)v2 + 16;
LABEL_297:
      if ( LastError )
      {
        v162 = v28;
LABEL_299:
        lpWideCharStr = LastError;
        *((_DWORD *)v3 + 14) = LastError;
        v161 = L"[ERROR:MB2WC=%u]";
LABEL_176:
        LODWORD(a2) = (_DWORD)v2;
LABEL_177:
        JsonEventReaderBase::OnError((_DWORD)v3, (_DWORD)a2, v162, (_DWORD)v161, lpWideCharStr);
        return;
      }
      return;
    }
LABEL_296:
    __int2c();
    goto LABEL_49;
  }
  if ( v4 != 8 && v4 != 20 )
  {
    if ( v4 != 1 )
    {
      if ( v4 > 0x12C )
      {
        switch ( *((_WORD *)a2 + 22) )
        {
          case 0x12D:
LABEL_251:
            v182 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
            if ( v182 )
            {
              v183 = *(unsigned __int16 *)v182;
              goto LABEL_253;
            }
            break;
          case 0x12E:
            v187 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
            if ( v187 )
            {
              v185 = (unsigned __int16)__ROR2__(*(_WORD *)v187, 8);
              v186 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v3, v2, v185);
              if ( v186 )
                goto LABEL_256;
            }
            break;
          case 0x12F:
            v188 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
            if ( v188 )
            {
              v183 = (unsigned __int16)__ROR2__(*(_WORD *)v188, 8);
LABEL_253:
              v184 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v3, v2, v183);
              if ( v184 )
                goto LABEL_254;
            }
            break;
          case 0x130:
            v185 = *((_DWORD *)this + 15);
            v186 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v185);
LABEL_256:
            JsonEventReaderBase::AddValueWide((JsonEventReaderBase *)v3, v2, v185, (char *)v186);
            break;
          case 0x131:
            v183 = *((_DWORD *)this + 15);
            v184 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v183);
LABEL_254:
            JsonEventReaderBase::AddValueAnsi((JsonEventReaderBase *)v3, v2, v183, v184);
            break;
          case 0x132:
            JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF5u, 2u);
            break;
          case 0x133:
            v175 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 1u);
            if ( v175 )
              JsonEventReaderBase::AddValueAnsi((JsonEventReaderBase *)v3, v2, 1u, v175);
            break;
          case 0x134:
LABEL_250:
            JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
              (__int64)this,
              (__int64)a2,
              (*((_WORD *)a2 + 23) == 9) + 246,
              *((unsigned __int8 *)this + 34));
            break;
          default:
LABEL_264:
            *((_DWORD *)this + 14) = 1630;
            JsonEventReaderBase::OnError(
              (_DWORD)this,
              (_DWORD)a2,
              (_DWORD)a2 + 16,
              (unsigned int)L"[ERROR:InType=%u]",
              *((_WORD *)a2 + 22));
            break;
        }
        return;
      }
      if ( v4 == 300 )
      {
LABEL_203:
        v170 = *((unsigned int *)this + 15);
        v171 = (unsigned __int16 *)this[8];
        if ( (unsigned int)v170 < 2 )
        {
LABEL_317:
          this[8] = (char *)v171 + v170;
          this[7] = (const char *)13;
          lpWideCharStr = 2;
          v161 = L"[ERROR:ConsumePayload(%u)]";
          v162 = (_DWORD)v2 + 16;
          goto LABEL_176;
        }
        v172 = (char *)(v171 + 1);
        this[8] = (const char *)(v171 + 1);
        v173 = v170 - 2;
        *((_DWORD *)v3 + 15) = v170 - 2;
        if ( v171 )
        {
          v174 = *v171;
          if ( v173 < (unsigned int)v174 )
          {
LABEL_318:
            v3[8] = &v172[v173];
            v3[7] = (const char *)13;
            lpWideCharStr = v174;
            v161 = L"[ERROR:ConsumePayload(%u)]";
            v162 = (_DWORD)v2 + 16;
            goto LABEL_176;
          }
          v3[8] = &v172[v174];
          *((_DWORD *)v3 + 15) = v173 - v174;
          if ( v171 != (unsigned __int16 *)-2LL )
            JsonEventReaderBase::AddValueWide((JsonEventReaderBase *)v3, v2, v174, v172);
        }
        return;
      }
      switch ( *((_WORD *)a2 + 22) )
      {
        case 0:
          JsonEventReaderBase::AddValueRaw(this, a2, 252LL, 0LL, 0LL);
          return;
        case 2:
          if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
          {
            v79 = *((unsigned __int16 *)a2 + 25);
            v178 = *((unsigned int *)this + 15);
            v179 = v3[8];
            if ( (unsigned int)v178 >= (unsigned int)v79 )
            {
              v83 = v3[8];
              v84 = &v179[v79];
              *((_DWORD *)v3 + 15) = v178 - v79;
              goto LABEL_96;
            }
            v190 = &v179[v178];
            lpWideCharStra = v79;
          }
          else
          {
            LODWORD(v79) = strnlen_0(this[8], *((unsigned int *)this + 15));
            v80 = *((unsigned int *)v3 + 15);
            v81 = v79 + ((unsigned __int64)(unsigned int)v79 + 1 <= v80);
            v82 = v3[8];
            if ( (unsigned int)v80 >= v81 )
            {
              v83 = v3[8];
              v84 = &v82[v81];
              *((_DWORD *)v3 + 15) = v80 - v81;
LABEL_96:
              v3[8] = v84;
              goto LABEL_97;
            }
            v190 = &v82[v80];
            lpWideCharStra = v79 + ((unsigned __int64)(unsigned int)v79 + 1 <= v80);
          }
          v3[7] = (const char *)13;
          v3[8] = v190;
          v83 = 0LL;
          JsonEventReaderBase::OnError(
            (_DWORD)v3,
            (_DWORD)v2,
            (_DWORD)v2 + 16,
            (unsigned int)L"[ERROR:ConsumePayload(%u)]",
            lpWideCharStra);
LABEL_97:
          if ( !v83
            || !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, _QWORD, const CHAR *))*v3
                 + 7))(
                  v3,
                  v2,
                  (unsigned int)v79,
                  v83) )
          {
            return;
          }
          v85 = *((_WORD *)v2 + 23);
          if ( v85 == 28 || v85 > 0x21u && v85 <= 0x23u )
            v86 = 65001;
          else
            v86 = 0;
          LODWORD(CodePage) = v86;
          v87 = (_DWORD)v2 + 16;
          v88 = (__int64)v3[5];
          if ( !(_DWORD)v79 )
          {
            JsonBuilder::AddValue((char **)v88, Size, 0, (__int64)v2, (char **)v2 + 2, 0xF5u, 0, 0LL);
            return;
          }
          if ( (unsigned int)v79 > 0x7FFFFFFF )
          {
            LastError = 534;
LABEL_308:
            v162 = v87;
            goto LABEL_299;
          }
          v89 = MultiByteToWideChar(v86, 0, v83, v79, 0LL, 0);
          cchWideChar = v89;
          if ( !v89 )
          {
            LastError = GetLastError();
LABEL_307:
            if ( LastError )
              goto LABEL_308;
            return;
          }
          if ( *(_QWORD *)v2 != v88 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v88);
          v90 = *(char **)v88;
          v201[0] = v90;
          if ( (unsigned __int8)v90[4 * *((unsigned int *)v2 + 2) + 7] < 0xFEu )
            __int2c();
          v91 = 2 * v89;
          LODWORD(dwBytes) = 2 * v89;
          v92 = *((_QWORD *)v2 + 3);
          if ( v92 > 0xFFFFFF )
            goto LABEL_328;
          if ( v91 > 0xF0000000 )
            goto LABEL_329;
          v93 = *(unsigned int *)(v88 + 8);
          LODWORD(dwFlags) = v93;
          v94 = 2LL * (unsigned int)v92;
          Size[0] = v94;
          v95 = v93 + ((v94 + 15) >> 2) + (((unsigned __int64)v91 + 3) >> 2);
          if ( v95 > (unsigned int)v93 )
          {
            if ( *(_DWORD *)(v88 + 12) < v95 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo(v88, v95);
              v93 = (unsigned int)dwFlags;
              v90 = (char *)v201[0];
              v94 = Size[0];
            }
            *(_DWORD *)(v88 + 8) = v95;
            v96 = *(_QWORD *)v88 + 4 * v93;
            *(_DWORD *)v96 = 0;
            *(_DWORD *)(v96 + 4) &= 0xFF000000;
            *(_DWORD *)(v96 + 4) |= v92 & 0xFFFFFF;
            *(_BYTE *)(v96 + 7) = -11;
            v87 = (_DWORD)v2 + 16;
            v97 = (char *)*((_QWORD *)v2 + 2);
            if ( v90 != *(char **)v88 && v90 < v97 && v97 < &v90[4 * v93] )
              v97 += *(_QWORD *)v88 - (_QWORD)v90;
            memcpy_0((void *)(v96 + 12), v97, v94);
            *(_DWORD *)(v96 + 8) = dwBytes;
            v98 = *((unsigned int *)v2 + 2);
            v99 = *(unsigned int *)(*(_QWORD *)v88 + 4 * v98 + 8);
            v100 = (unsigned int)dwFlags;
            *(_DWORD *)(*(_QWORD *)v88 + 4 * v98 + 8) = (_DWORD)dwFlags;
            v101 = (_DWORD *)(*(_QWORD *)v88 + 4 * v99);
            *(_DWORD *)(*(_QWORD *)v88 + 4 * v100) = *v101;
            *v101 = v100;
            Size[0] = v88;
            LODWORD(Size[1]) = v100;
            v102 = MultiByteToWideChar(
                     (UINT)CodePage,
                     0,
                     v83,
                     v79,
                     (LPWSTR)(*(_QWORD *)v88
                            + 4 * v100
                            + 4
                            * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v88 + 4 * v100 + 4) & 0xFFFFFF) + 15) >> 2)),
                     cchWideChar);
            if ( v102 == cchWideChar )
              return;
            if ( !v102 )
              GetLastError();
            JsonBuilder::erase(v88, v201, Size);
            goto LABEL_307;
          }
          goto LABEL_330;
        case 3:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF7u, 1u);
          return;
        case 5:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF7u, 2u);
          return;
        case 6:
          v121 = *((unsigned int *)this + 15);
          v122 = (char *)v3[8];
          if ( (unsigned int)v121 < 2 )
          {
            v3[8] = &v122[v121];
            v3[7] = (const char *)13;
            JsonEventReaderBase::OnError(
              (_DWORD)v3,
              (_DWORD)a2,
              (_DWORD)a2 + 16,
              (unsigned int)L"[ERROR:ConsumePayload(%u)]",
              2);
            return;
          }
          v3[8] = v122 + 2;
          *((_DWORD *)v3 + 15) = v121 - 2;
          if ( !v122 )
            return;
          LOWORD(dwFlags) = *((_WORD *)a2 + 23);
          if ( !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))*v3
                 + 7))(
                  v3,
                  a2,
                  2LL,
                  v122) )
            return;
          v123 = (unsigned int *)v3[5];
          if ( *(unsigned int **)v2 != v123 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v123);
          v124 = *(_QWORD *)v123;
          *(_QWORD *)v200 = *(_QWORD *)v123;
          if ( *(_BYTE *)(*(_QWORD *)v123 + 4LL * *((unsigned int *)v2 + 2) + 7) < 0xFEu )
            __int2c();
          v125 = *((_QWORD *)v2 + 3);
          if ( v125 > 0xFFFFFF )
            goto LABEL_328;
          v126 = v123[2];
          LODWORD(CodePage) = v126;
          v127 = 2LL * (unsigned int)v125;
          dwBytes = v127;
          v128 = (unsigned int)v126 + (unsigned int)((unsigned __int64)(v127 + 15) >> 2);
          v129 = v128 + 1;
          if ( (int)v128 + 1 <= (unsigned int)v126 )
            goto LABEL_330;
          if ( v123[3] < v129 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v123, v129);
            v124 = *(_QWORD *)v200;
            v127 = dwBytes;
          }
          v123[2] = v129;
          v130 = 4 * v126;
          dwBytes = 4 * v126;
          v131 = 4 * v126 + *(_QWORD *)v123;
          *(_DWORD *)v131 = 0;
          *(_DWORD *)(v131 + 4) &= 0xFF000000;
          *(_DWORD *)(v131 + 4) |= v125 & 0xFFFFFF;
          *(_BYTE *)(v131 + 7) = ((_WORD)dwFlags != 1) - 11;
          v132 = (char *)*((_QWORD *)v2 + 2);
          v133 = *(_QWORD *)v123;
          if ( v124 != *(_QWORD *)v123 && v124 < (unsigned __int64)v132 && (unsigned __int64)v132 < v124 + v130 )
            v132 += v133 - v124;
          memcpy_0((void *)(v131 + 12), v132, v127);
          *(_DWORD *)(v131 + 8) = 2;
          v134 = dwBytes;
          if ( *(_QWORD *)v200 != v133
            && *(_QWORD *)v200 < (unsigned __int64)v122
            && (unsigned __int64)v122 < *(_QWORD *)v200 + dwBytes )
          {
            v122 += v133 - *(_QWORD *)v200;
          }
          *(_WORD *)(*(_QWORD *)v123 + 4 * v128) = *(_WORD *)v122;
          v135 = *((unsigned int *)v2 + 2);
          v136 = *(unsigned int *)(*(_QWORD *)v123 + 4 * v135 + 8);
          v137 = (int)CodePage;
          *(_DWORD *)(*(_QWORD *)v123 + 4 * v135 + 8) = (_DWORD)CodePage;
          v138 = (_DWORD *)(*(_QWORD *)v123 + 4 * v136);
          *(_DWORD *)(v134 + *(_QWORD *)v123) = *v138;
          *v138 = v137;
          return;
        case 7:
          v139 = *((unsigned int *)this + 15);
          v140 = (char *)v3[8];
          if ( (unsigned int)v139 < 4 )
            goto LABEL_310;
          v3[8] = v140 + 4;
          *((_DWORD *)v3 + 15) = v139 - 4;
          if ( !v140
            || !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))*v3
                 + 7))(
                  v3,
                  a2,
                  4LL,
                  v140) )
          {
            return;
          }
          v141 = (unsigned int *)v3[5];
          if ( *(unsigned int **)v2 != v141 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v141);
          CodePage = *(char **)v141;
          if ( (unsigned __int8)CodePage[4 * *((unsigned int *)v2 + 2) + 7] < 0xFEu )
            __int2c();
          v163 = *((_QWORD *)v2 + 3);
          if ( v163 > 0xFFFFFF )
            goto LABEL_328;
          v143 = v141[2];
          dwBytes = 2LL * (unsigned int)v163;
          v144 = (unsigned int)v143 + (unsigned int)((dwBytes + 15) >> 2);
          v164 = v144 + 1;
          if ( (int)v144 + 1 <= (unsigned int)v143 )
            goto LABEL_330;
          JsonInternal::PodVector<unsigned int>::reserve(v141, v164);
          v141[2] = v164;
          dwFlags = (char *)(4 * v143);
          v146 = 4 * v143 + *(_QWORD *)v141;
          *(_DWORD *)v146 = 0;
          *(_DWORD *)(v146 + 4) &= 0xFF000000;
          *(_DWORD *)(v146 + 4) |= v163 & 0xFFFFFF;
          *(_BYTE *)(v146 + 7) = -9;
          v147 = (char *)*((_QWORD *)v2 + 2);
          v148 = *(char **)v141;
          v149 = CodePage;
          if ( CodePage != *(char **)v141 && CodePage < v147 && v147 < &CodePage[4 * v143] )
            v147 += v148 - CodePage;
          goto LABEL_161;
        case 9:
          v5 = *((unsigned int *)this + 15);
          v6 = (char *)v3[8];
          if ( (unsigned int)v5 < 8 )
            goto LABEL_315;
          v3[8] = v6 + 8;
          *((_DWORD *)v3 + 15) = v5 - 8;
          if ( !v6
            || !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))*v3
                 + 7))(
                  v3,
                  a2,
                  8LL,
                  v6) )
          {
            return;
          }
          v7 = (unsigned int *)v3[5];
          if ( *(unsigned int **)v2 != v7 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v7);
          v76 = *(char **)v7;
          CodePage = v76;
          if ( (unsigned __int8)v76[4 * *((unsigned int *)v2 + 2) + 7] < 0xFEu )
            __int2c();
          v77 = *((_QWORD *)v2 + 3);
          if ( v77 > 0xFFFFFF )
            goto LABEL_328;
          v10 = v7[2];
          v11 = (WCHAR *)(2LL * (unsigned int)v77);
          dwFlags = (char *)v11;
          v12 = (unsigned int)v10 + (unsigned int)(((unsigned __int64)v11 + 15) >> 2);
          v78 = v12 + 2;
          if ( (int)v12 + 2 <= (unsigned int)v10 )
            goto LABEL_330;
          if ( v7[3] < v78 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v7, v78);
            v76 = CodePage;
            v11 = (WCHAR *)dwFlags;
          }
          v7[2] = v78;
          dwFlags = (char *)(4 * v10);
          v14 = 4 * v10 + *(_QWORD *)v7;
          *(_DWORD *)v14 = 0;
          *(_DWORD *)(v14 + 4) &= 0xFF000000;
          *(_DWORD *)(v14 + 4) |= v77 & 0xFFFFFF;
          *(_BYTE *)(v14 + 7) = -9;
          v15 = (char *)*((_QWORD *)v2 + 2);
          v16 = *(char **)v7;
          if ( v76 != *(char **)v7 && v76 < v15 && v15 < &v76[4 * v10] )
            v15 += v16 - v76;
          goto LABEL_20;
        case 0xA:
        case 0x15:
          v5 = *((unsigned int *)this + 15);
          v6 = (char *)v3[8];
          if ( (unsigned int)v5 < 8 )
          {
LABEL_315:
            v189 = &v6[v5];
LABEL_266:
            v3[8] = v189;
            v3[7] = (const char *)13;
            JsonEventReaderBase::OnError(
              (_DWORD)v3,
              (_DWORD)a2,
              (_DWORD)a2 + 16,
              (unsigned int)L"[ERROR:ConsumePayload(%u)]",
              8);
            return;
          }
          v3[8] = v6 + 8;
          *((_DWORD *)v3 + 15) = v5 - 8;
          if ( !v6
            || !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))*v3
                 + 7))(
                  v3,
                  a2,
                  8LL,
                  v6) )
          {
            return;
          }
          v7 = (unsigned int *)v3[5];
          if ( *(unsigned int **)v2 != v7 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v7);
          v8 = *(char **)v7;
          CodePage = v8;
          if ( (unsigned __int8)v8[4 * *((unsigned int *)v2 + 2) + 7] < 0xFEu )
            __int2c();
          v9 = *((_QWORD *)v2 + 3);
          if ( v9 > 0xFFFFFF )
            goto LABEL_328;
          v10 = v7[2];
          v11 = (WCHAR *)(2LL * (unsigned int)v9);
          dwFlags = (char *)v11;
          v12 = (unsigned int)v10 + (unsigned int)(((unsigned __int64)v11 + 15) >> 2);
          v13 = v12 + 2;
          if ( (int)v12 + 2 > (unsigned int)v10 )
          {
            if ( v7[3] < v13 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v7, v13);
              v8 = CodePage;
              v11 = (WCHAR *)dwFlags;
            }
            v7[2] = v13;
            dwFlags = (char *)(4 * v10);
            v14 = 4 * v10 + *(_QWORD *)v7;
            *(_DWORD *)v14 = 0;
            *(_DWORD *)(v14 + 4) &= 0xFF000000;
            *(_DWORD *)(v14 + 4) |= v9 & 0xFFFFFF;
            *(_BYTE *)(v14 + 7) = -10;
            v15 = (char *)*((_QWORD *)v2 + 2);
            v16 = *(char **)v7;
            if ( v8 != *(char **)v7 && v8 < v15 && v15 < &v8[4 * v10] )
              v15 += v16 - v8;
LABEL_20:
            memcpy_0((void *)(v14 + 12), v15, (size_t)v11);
            v17 = dwFlags;
            v18 = CodePage;
            *(_DWORD *)(v14 + 8) = 8;
            if ( v18 != v16 && v18 < v6 && v6 < &v18[(_QWORD)v17] )
              v6 = &v16[v6 - v18];
            *(_QWORD *)(*(_QWORD *)v7 + 4 * v12) = *(_QWORD *)v6;
            v19 = *((unsigned int *)v2 + 2);
            v20 = *(unsigned int *)(*(_QWORD *)v7 + 4 * v19 + 8);
            *(_DWORD *)(*(_QWORD *)v7 + 4 * v19 + 8) = v10;
            v21 = (_DWORD *)(*(_QWORD *)v7 + 4 * v20);
            *(_DWORD *)&v17[*(_QWORD *)v7] = *v21;
            *v21 = v10;
            return;
          }
          goto LABEL_330;
        case 0xB:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF8u, 4u);
          return;
        case 0xC:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xF8u, 8u);
          return;
        case 0xD:
          v139 = *((unsigned int *)this + 15);
          v140 = (char *)v3[8];
          if ( (unsigned int)v139 >= 4 )
          {
            v3[8] = v140 + 4;
            *((_DWORD *)v3 + 15) = v139 - 4;
            if ( !v140
              || !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))*v3
                   + 7))(
                    v3,
                    a2,
                    4LL,
                    v140) )
            {
              return;
            }
            v141 = (unsigned int *)v3[5];
            if ( *(unsigned int **)v2 != v141 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)v141);
            CodePage = *(char **)v141;
            if ( (unsigned __int8)CodePage[4 * *((unsigned int *)v2 + 2) + 7] < 0xFEu )
              __int2c();
            v142 = *((_QWORD *)v2 + 3);
            if ( v142 <= 0xFFFFFF )
            {
              v143 = v141[2];
              dwBytes = 2LL * (unsigned int)v142;
              v144 = (unsigned int)v143 + (unsigned int)((dwBytes + 15) >> 2);
              v145 = v144 + 1;
              if ( (int)v144 + 1 > (unsigned int)v143 )
              {
                JsonInternal::PodVector<unsigned int>::reserve(v141, v145);
                v141[2] = v145;
                dwFlags = (char *)(4 * v143);
                v146 = 4 * v143 + *(_QWORD *)v141;
                *(_DWORD *)v146 = 0;
                *(_DWORD *)(v146 + 4) &= 0xFF000000;
                *(_DWORD *)(v146 + 4) |= v142 & 0xFFFFFF;
                *(_BYTE *)(v146 + 7) = -7;
                v147 = (char *)*((_QWORD *)v2 + 2);
                v148 = *(char **)v141;
                v149 = CodePage;
                if ( CodePage != *(char **)v141 && CodePage < v147 && v147 < &CodePage[4 * v143] )
                  v147 += v148 - CodePage;
LABEL_161:
                memcpy_0((void *)(v146 + 12), v147, dwBytes);
                v150 = dwFlags;
                *(_DWORD *)(v146 + 8) = 4;
                if ( v149 != v148 && v149 < v140 && v140 < &v149[(_QWORD)v150] )
                  v140 = &v148[v140 - v149];
                *(_DWORD *)(*(_QWORD *)v141 + 4 * v144) = *(_DWORD *)v140;
                v151 = *((unsigned int *)v2 + 2);
                v152 = *(unsigned int *)(*(_QWORD *)v141 + 4 * v151 + 8);
                *(_DWORD *)(*(_QWORD *)v141 + 4 * v151 + 8) = v143;
                v153 = (_DWORD *)(*(_QWORD *)v141 + 4 * v152);
                *(_DWORD *)&v150[*(_QWORD *)v141] = *v153;
                *v153 = v143;
                return;
              }
              goto LABEL_330;
            }
LABEL_328:
            std::_Xlength_error("JsonBuilder - cchName too large");
          }
LABEL_310:
          v192 = &v140[v139];
          break;
        case 0xE:
          if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
            v165 = *((unsigned __int16 *)a2 + 25);
          else
            v165 = *((_DWORD *)this + 15);
          v166 = *((_DWORD *)this + 15);
          v167 = v3[8];
          if ( v166 < v165 )
          {
            v3[8] = &v167[v166];
            v3[7] = (const char *)13;
            v162 = (_DWORD)v2 + 16;
            lpWideCharStr = v165;
            v161 = L"[ERROR:ConsumePayload(%u)]";
            goto LABEL_176;
          }
          v3[8] = &v167[v165];
          *((_DWORD *)v3 + 15) = v166 - v165;
          if ( v167 )
            JsonEventReaderBase::AddValueHex((JsonEventReaderBase *)v3, v2, v165, v167);
          return;
        case 0xF:
          v105 = *((unsigned int *)this + 15);
          v106 = (char *)v3[8];
          if ( (unsigned int)v105 < 0x10 )
          {
            v193 = &v106[v105];
LABEL_321:
            v3[8] = v193;
            v3[7] = (const char *)13;
            JsonEventReaderBase::OnError(
              (_DWORD)v3,
              (_DWORD)a2,
              (_DWORD)a2 + 16,
              (unsigned int)L"[ERROR:ConsumePayload(%u)]",
              16);
            return;
          }
          v3[8] = v106 + 16;
          *((_DWORD *)v3 + 15) = v105 - 16;
          if ( !v106
            || !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))*v3
                 + 7))(
                  v3,
                  a2,
                  16LL,
                  v106) )
          {
            return;
          }
          v107 = (unsigned int *)v3[5];
          if ( *(unsigned int **)v2 != v107 )
            __int2c();
          JsonBuilder::EnsureRootExists((JsonBuilder *)v107);
          v108 = *(char **)v107;
          CodePage = v108;
          if ( (unsigned __int8)v108[4 * *((unsigned int *)v2 + 2) + 7] < 0xFEu )
            __int2c();
          v109 = *((_QWORD *)v2 + 3);
          if ( v109 > 0xFFFFFF )
            goto LABEL_328;
          v110 = v107[2];
          v111 = (WCHAR *)(2LL * (unsigned int)v109);
          dwFlags = (char *)v111;
          v112 = (unsigned int)v110 + (unsigned int)(((unsigned __int64)v111 + 15) >> 2);
          v113 = v112 + 4;
          if ( (int)v112 + 4 > (unsigned int)v110 )
          {
            if ( v107[3] < v113 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v107, v113);
              v108 = CodePage;
              v111 = (WCHAR *)dwFlags;
            }
            v107[2] = v113;
            dwFlags = (char *)(4 * v110);
            v114 = 4 * v110 + *(_QWORD *)v107;
            *(_DWORD *)v114 = 0;
            *(_DWORD *)(v114 + 4) &= 0xFF000000;
            *(_DWORD *)(v114 + 4) |= v109 & 0xFFFFFF;
            *(_BYTE *)(v114 + 7) = -5;
            v115 = (char *)*((_QWORD *)v2 + 2);
            v116 = *(char **)v107;
            if ( v108 != *(char **)v107 && v108 < v115 && v115 < &v108[4 * v110] )
              v115 += v116 - v108;
            memcpy_0((void *)(v114 + 12), v115, (size_t)v111);
            *(_DWORD *)(v114 + 8) = 16;
            v117 = dwFlags;
            if ( CodePage != v116 && CodePage < v106 && v106 < &CodePage[(_QWORD)dwFlags] )
              v106 += v116 - CodePage;
            *(_OWORD *)(*(_QWORD *)v107 + 4 * v112) = *(_OWORD *)v106;
            v118 = *((unsigned int *)v2 + 2);
            v119 = *(unsigned int *)(*(_QWORD *)v107 + 4 * v118 + 8);
            *(_DWORD *)(*(_QWORD *)v107 + 4 * v118 + 8) = v110;
            v120 = (_DWORD *)(*(_QWORD *)v107 + 4 * v119);
            *(_DWORD *)&v117[*(_QWORD *)v107] = *v120;
            *v120 = v110;
            return;
          }
          goto LABEL_330;
        case 0x10:
          goto LABEL_250;
        case 0x11:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, 0xFAu, 8u);
          return;
        case 0x12:
          v168 = *((unsigned int *)this + 15);
          v169 = v3[8];
          if ( (unsigned int)v168 < 0x10 )
          {
            v193 = &v169[v168];
            goto LABEL_321;
          }
          v3[8] = v169 + 16;
          *((_DWORD *)v3 + 15) = v168 - 16;
          if ( v169 )
            JsonEventReaderBase::AddValueSystemTime((JsonEventReaderBase *)v3, a2, v169);
          return;
        case 0x13:
          v155 = *((unsigned int *)this + 15);
          v156 = (unsigned __int8 *)v3[8];
          if ( (unsigned int)v155 < 8 )
          {
            v189 = (const char *)&v156[v155];
            goto LABEL_266;
          }
          if ( !v156 )
          {
            v3[8] = (const char *)8;
            *((_DWORD *)v3 + 15) = v155 - 8;
            return;
          }
          v157 = 4 * (unsigned int)v156[1] + 8;
          if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
          {
            v158 = *((unsigned __int16 *)a2 + 25);
            if ( v158 < (unsigned int)v157 )
            {
              *((_DWORD *)v3 + 14) = 1337;
              JsonEventReaderBase::OnError(
                (_DWORD)v3,
                (_DWORD)v2,
                (_DWORD)v2 + 16,
                (unsigned int)L"[ERROR:BadSidLength=%u]",
                v158);
              return;
            }
          }
          else
          {
            v158 = 4 * v156[1] + 8;
          }
          if ( (unsigned int)v155 < v158 )
          {
            v3[8] = (const char *)&v156[v155];
            v3[7] = (const char *)13;
            lpWideCharStr = v158;
            v161 = L"[ERROR:ConsumePayload(%u)]";
            v162 = (_DWORD)v2 + 16;
            goto LABEL_176;
          }
          v3[8] = (const char *)&v156[v158];
          *((_DWORD *)v3 + 15) = v155 - v158;
          if ( !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, unsigned __int8 *))*v3
                 + 7))(
                  v3,
                  v2,
                  v157,
                  v156) )
            return;
          v159 = (char **)v3[5];
          if ( ConvertSidToStringSidW(v156, (LPWSTR *)&dwFlags) )
          {
            v180 = (LPWSTR)dwFlags;
            CodePage = dwFlags;
            v181 = -1LL;
            do
              ++v181;
            while ( *(_WORD *)&dwFlags[2 * v181] );
            JsonBuilder::AddValue(v159, Size, 0, (__int64)v2, (char **)v2 + 2, 0xF5u, 2 * v181, dwFlags);
            LocalFree(v180);
            return;
          }
          v160 = GetLastError();
          if ( !v160 )
            return;
          *((_DWORD *)v3 + 14) = v160;
          lpWideCharStr = v160;
          v161 = L"[ERROR:ConvertSidToStringSidW=%u]";
          v162 = (_DWORD)v2 + 16;
          goto LABEL_176;
        case 0x16:
          goto LABEL_203;
        case 0x17:
          goto LABEL_251;
        case 0x19:
          v170 = *((unsigned int *)this + 15);
          v171 = (unsigned __int16 *)this[8];
          if ( (unsigned int)v170 < 2 )
            goto LABEL_317;
          v172 = (char *)(v171 + 1);
          this[8] = (const char *)(v171 + 1);
          v173 = v170 - 2;
          *((_DWORD *)v3 + 15) = v170 - 2;
          if ( !v171 )
            return;
          v174 = *v171;
          if ( v173 < (unsigned int)v174 )
            goto LABEL_318;
          v3[8] = &v172[v174];
          *((_DWORD *)v3 + 15) = v173 - v174;
          if ( v171 != (unsigned __int16 *)-2LL )
            JsonEventReaderBase::AddValueHex((JsonEventReaderBase *)v3, v2, v174, v172);
          return;
        default:
          goto LABEL_264;
      }
      goto LABEL_312;
    }
    if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
    {
      v53 = 2 * (unsigned int)*((unsigned __int16 *)a2 + 25);
      v176 = *((unsigned int *)this + 15);
      v177 = v3[8];
      if ( (unsigned int)v176 >= (unsigned int)v53 )
      {
        v58 = (char *)v3[8];
        v59 = &v177[(unsigned int)v53];
        *((_DWORD *)v3 + 15) = v176 - v53;
        goto LABEL_65;
      }
      v194 = &v177[v176];
      lpWideCharStrb = v53;
    }
    else
    {
      v53 = 2 * (unsigned int)wcsnlen_0((const wchar_t *)this[8], (unsigned __int64)*((unsigned int *)this + 15) >> 1);
      v54 = *((unsigned int *)v3 + 15);
      v55 = 2;
      if ( v53 + 2 > v54 )
        v55 = 0;
      v56 = v53 + v55;
      v57 = v3[8];
      if ( (unsigned int)v54 >= v56 )
      {
        v58 = (char *)v3[8];
        v59 = &v57[v56];
        *((_DWORD *)v3 + 15) = v54 - v56;
LABEL_65:
        v3[8] = v59;
        goto LABEL_66;
      }
      v194 = &v57[v54];
      lpWideCharStrb = v56;
    }
    v3[7] = (const char *)13;
    v3[8] = v194;
    v58 = 0LL;
    JsonEventReaderBase::OnError(
      (_DWORD)v3,
      (_DWORD)v2,
      (_DWORD)v2 + 16,
      (unsigned int)L"[ERROR:ConsumePayload(%u)]",
      lpWideCharStrb);
LABEL_66:
    if ( !v58
      || !(*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, _QWORD, char *))*v3
           + 7))(
            v3,
            v2,
            (unsigned int)v53,
            v58) )
    {
      return;
    }
    v60 = (JsonBuilder *)v3[5];
    if ( *(JsonBuilder **)v2 != v60 )
      __int2c();
    JsonBuilder::EnsureRootExists(v60);
    v61 = *(_QWORD *)v60;
    dwBytes = v61;
    if ( *(_BYTE *)(v61 + 4LL * *((unsigned int *)v2 + 2) + 7) < 0xFEu )
      __int2c();
    v62 = *((_QWORD *)v2 + 3);
    if ( v62 > 0xFFFFFF )
      goto LABEL_328;
    if ( (unsigned int)v53 <= 0xF0000000 )
    {
      v63 = *((_DWORD *)v60 + 2);
      LODWORD(dwFlags) = v63;
      v64 = 2LL * (unsigned int)v62;
      CodePage = (char *)v64;
      v65 = v63 + (unsigned int)((v64 + 15) >> 2);
      Size[0] = (unsigned int)v53;
      v66 = v65 + ((unsigned __int64)(v53 + 3) >> 2);
      if ( v66 > v63 )
      {
        if ( *((_DWORD *)v60 + 3) < v66 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v60, v66);
          v63 = (unsigned int)dwFlags;
          v61 = dwBytes;
          v64 = (size_t)CodePage;
        }
        *((_DWORD *)v60 + 2) = v66;
        v67 = 4LL * v63;
        CodePage = (char *)v67;
        v68 = v67 + *(_QWORD *)v60;
        *(_DWORD *)v68 = 0;
        *(_DWORD *)(v68 + 4) &= 0xFF000000;
        *(_DWORD *)(v68 + 4) |= v62 & 0xFFFFFF;
        *(_BYTE *)(v68 + 7) = -11;
        v69 = (char *)*((_QWORD *)v2 + 2);
        v70 = *(_QWORD *)v60;
        if ( v61 != *(_QWORD *)v60 && v61 < (unsigned __int64)v69 && (unsigned __int64)v69 < v61 + v67 )
          v69 += v70 - v61;
        memcpy_0((void *)(v68 + 12), v69, v64);
        *(_DWORD *)(v68 + 8) = v53;
        v71 = CodePage;
        if ( dwBytes != v70 && dwBytes < (unsigned __int64)v58 && v58 < &CodePage[dwBytes] )
          v58 += v70 - dwBytes;
        memcpy_0((void *)(*(_QWORD *)v60 + 4 * v65), v58, Size[0]);
        v72 = *((unsigned int *)v2 + 2);
        v73 = *(unsigned int *)(*(_QWORD *)v60 + 4 * v72 + 8);
        v74 = (int)dwFlags;
        *(_DWORD *)(*(_QWORD *)v60 + 4 * v72 + 8) = (_DWORD)dwFlags;
        v75 = (_DWORD *)(*(_QWORD *)v60 + 4 * v73);
        *(_DWORD *)&v71[*(_QWORD *)v60] = *v75;
        *v75 = v74;
        return;
      }
LABEL_330:
      std::_Xlength_error("JsonBuilder - too much data");
    }
LABEL_329:
    std::_Xlength_error("JsonBuilder - cbValue too large");
  }
  v22 = *((unsigned int *)this + 15);
  v23 = v3[8];
  if ( (unsigned int)v22 < 4 )
  {
    v192 = &v23[v22];
LABEL_312:
    lpWideCharStr = 4;
LABEL_314:
    v162 = (_DWORD)a2 + 16;
    v3[7] = (const char *)13;
    v3[8] = v192;
    v161 = L"[ERROR:ConsumePayload(%u)]";
    goto LABEL_177;
  }
  v3[8] = v23 + 4;
  *((_DWORD *)v3 + 15) = v22 - 4;
  if ( v23 )
  {
    if ( *((_WORD *)a2 + 23) == 23 )
    {
      JsonEventReaderBase::AddValueIPv4((JsonEventReaderBase *)v3, a2, v23);
      return;
    }
    if ( (*((unsigned __int8 (__fastcall **)(const char **, const struct JsonEventReaderBase::FieldInfo *, __int64, const CHAR *))*v3
          + 7))(
           v3,
           a2,
           4LL,
           v23) )
    {
      v3 = (const char **)v3[5];
      if ( *(const char ***)v2 != v3 )
        __int2c();
      if ( !*((_DWORD *)v3 + 2) )
      {
        Size[0] = 0LL;
        Size[1] = 0LL;
        JsonBuilder::CreateValue((int)v3, (int)Size, 255, 0, 0LL);
      }
      v24 = (WCHAR *)*v3;
      *(_QWORD *)v198 = *v3;
      if ( (*v3)[4 * *((unsigned int *)v2 + 2) + 7] < 0xFEu )
        __int2c();
      v25 = *((_QWORD *)v2 + 3);
      if ( v25 > 0xFFFFFF )
        goto LABEL_328;
      v26 = *((unsigned int *)v3 + 2);
      v27 = 2LL * (unsigned int)v25;
      v201[0] = v27;
      v28 = (unsigned int)v26 + (unsigned int)((v27 + 15) >> 2);
      v29 = v28 + 1;
      if ( (int)v28 + 1 <= (unsigned int)v26 )
        goto LABEL_330;
      v30 = v24;
      dwFlags = (char *)v24;
      if ( *((_DWORD *)v3 + 3) >= v29 )
      {
LABEL_35:
        *((_DWORD *)v3 + 2) = v29;
        v31 = 2 * v26;
        *(_DWORD *)&v30[v31] = 0;
        *(_DWORD *)&v30[v31 + 2] &= 0xFF000000;
        *(_DWORD *)&v30[v31 + 2] |= v25 & 0xFFFFFF;
        HIBYTE(v30[v31 + 3]) = -10;
        v32 = (WCHAR *)*((_QWORD *)v2 + 2);
        v33 = *v3;
        if ( v24 != (WCHAR *)*v3 && v24 < v32 && v32 < &v24[v31] )
          v32 = (WCHAR *)((char *)v32 + v33 - (const char *)v24);
        memcpy_0(&v30[v31 + 6], v32, v27);
        *(_DWORD *)&dwFlags[v31 * 2 + 8] = 4;
        if ( *(const char **)v198 != v33
          && *(_QWORD *)v198 < (unsigned __int64)v23
          && (unsigned __int64)v23 < *(_QWORD *)v198 + v31 * 2 )
        {
          v23 = &v33[(_QWORD)v23 - *(_QWORD *)v198];
        }
        *(_DWORD *)&(*v3)[4 * v28] = *(_DWORD *)v23;
        v34 = *((unsigned int *)v2 + 2);
        v35 = *(unsigned int *)&(*v3)[4 * v34 + 8];
        *(_DWORD *)&(*v3)[4 * v34 + 8] = v26;
        v36 = (char *)&(*v3)[4 * v35];
        *(_DWORD *)&(*v3)[4 * v26] = *(_DWORD *)v36;
        *(_DWORD *)v36 = v26;
        return;
      }
      LODWORD(CodePage) = JsonInternal::PodVectorBase::GetNewCapacity(v29);
      dwBytes = 4LL * (unsigned int)CodePage;
      Size[0] = (size_t)*v3;
      LODWORD(dwFlags) = *((_BYTE *)v3 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( Size[0] )
        v104 = (WCHAR *)HeapReAlloc(ProcessHeap, (DWORD)dwFlags, (LPVOID)Size[0], dwBytes);
      else
        v104 = (WCHAR *)HeapAlloc(ProcessHeap, (DWORD)dwFlags, dwBytes);
      v30 = v104;
      dwFlags = (char *)v104;
      if ( v104 )
      {
        *v3 = (const char *)v104;
        *((_DWORD *)v3 + 3) = (_DWORD)CodePage;
        v24 = *(WCHAR **)v198;
        v27 = v201[0];
        goto LABEL_35;
      }
      std::_Xbad_alloc();
      __debugbreak();
      goto LABEL_296;
    }
  }
}
