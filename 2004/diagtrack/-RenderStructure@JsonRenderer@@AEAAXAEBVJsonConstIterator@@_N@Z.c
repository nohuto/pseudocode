/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180062920
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180038070 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180061D90 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180061ED0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180062920 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x180246400 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180062920 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180063920 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x180063BF0 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x180063E10 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180063EC0 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180063FD4 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180128F30 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _snprintf @ 0x18015E910 (_snprintf.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, const struct JsonConstIterator *a2, char a3)
{
  unsigned int v3; // eax
  char *v4; // rbx
  char v5; // r14
  int v7; // ecx
  char v8; // di
  unsigned int v10; // r13d
  char v11; // r15
  unsigned int v12; // eax
  unsigned int v13; // r14d
  DWORD v14; // edi
  HANDLE ProcessHeap; // rax
  LPVOID v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r15
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // r8
  int v26; // ecx
  unsigned __int64 v27; // rax
  int v28; // ecx
  int v29; // ecx
  unsigned __int64 v30; // rdi
  __int64 v31; // rcx
  int v32; // ecx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // edi
  void *v36; // r12
  DWORD v37; // r14d
  HANDLE v38; // rax
  LPVOID v39; // rax
  unsigned int v40; // eax
  int v41; // edx
  bool v42; // r8
  unsigned int *v43; // rcx
  __int64 v44; // rdx
  int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // edi
  void *v48; // r12
  DWORD v49; // r14d
  HANDLE v50; // rax
  LPVOID v51; // rax
  int v52; // ecx
  char v53; // r14
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // ecx
  void *v57; // rsi
  DWORD v58; // edi
  HANDLE v59; // rax
  LPVOID v60; // rax
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  char *v63; // r8
  unsigned __int64 v64; // r11
  char *v65; // rdx
  char *v66; // r10
  _BYTE *v67; // rcx
  char *v68; // r8
  unsigned int v69; // ecx
  int v70; // ecx
  unsigned __int64 v71; // rax
  __int64 v72; // rdi
  unsigned int v73; // ecx
  char *v74; // r8
  char *v75; // r10
  char *v76; // r11
  char *v77; // rdx
  char *v78; // rcx
  __int64 v79; // r10
  unsigned int v80; // ecx
  void *v81; // rcx
  int v82; // eax
  unsigned int v83; // ecx
  _BYTE *v84; // r14
  __int64 v85; // rdi
  unsigned int v86; // ecx
  unsigned int v87; // r10d
  WORD wMonth; // kr00_2
  WORD wDay; // kr02_2
  WORD wHour; // kr04_2
  WORD wMinute; // kr06_2
  WORD wSecond; // kr08_2
  unsigned int v93; // r8d
  unsigned int v94; // r9d
  unsigned int v95; // r8d
  unsigned int v96; // r8d
  _BYTE *v97; // rax
  __int128 *v98; // rax
  __int128 v99; // xmm0
  unsigned int v100; // ecx
  unsigned int v101; // eax
  _BYTE *v102; // r11
  unsigned int v103; // eax
  __int64 v104; // r11
  _BYTE *v105; // rax
  int v106; // ecx
  __int64 v107; // r14
  unsigned __int64 v108; // r12
  unsigned int v109; // r10d
  unsigned __int64 v110; // rax
  bool v111; // al
  char *v112; // rdi
  unsigned int v113; // ecx
  int v114; // ecx
  int v115; // ecx
  unsigned __int64 v116; // rax
  double v117; // xmm6_8
  unsigned int v118; // ecx
  char *v119; // rdi
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // r14
  unsigned __int64 v123; // r12
  unsigned int v124; // r11d
  unsigned int *v125; // rcx
  unsigned int *v126; // rcx
  char v127; // [rsp+28h] [rbp-A9h]
  __int64 *v129; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v130; // [rsp+38h] [rbp-99h]
  LPVOID lpMem; // [rsp+40h] [rbp-91h] BYREF
  _QWORD v132[2]; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v133[2]; // [rsp+58h] [rbp-79h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+68h] [rbp-69h] BYREF
  __int128 v135; // [rsp+78h] [rbp-59h] BYREF
  __int128 v136; // [rsp+88h] [rbp-49h] BYREF
  __int128 v137; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v138[4]; // [rsp+E8h] [rbp+17h] BYREF

  v3 = *((_DWORD *)this + 4);
  v4 = (char *)this + 8;
  v5 = 32 * a3;
  v7 = *((_DWORD *)this + 5);
  v8 = a3;
  v127 = 32 * a3;
  v10 = 15;
  v11 = 32 * a3 + 91;
  if ( v3 == v7 )
  {
    v12 = v7 + 1;
    if ( (unsigned int)(v7 + 1) > 0xF )
    {
      _BitScanReverse(&v80, v12);
      v13 = (2 << v80) - 1;
      if ( !(2 << v80) )
      {
        if ( v12 == -1 )
          goto LABEL_147;
        v13 = -2;
      }
    }
    else
    {
      v13 = 15;
    }
    lpMem = *(LPVOID *)v4;
    v14 = v4[16] != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( lpMem )
      v16 = HeapReAlloc(ProcessHeap, v14, lpMem, v13);
    else
      v16 = HeapAlloc(ProcessHeap, v14, v13);
    if ( !v16 )
    {
LABEL_146:
      std::_Xbad_alloc();
      __debugbreak();
LABEL_147:
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    }
    v8 = a3;
    *(_QWORD *)v4 = v16;
    v3 = *((_DWORD *)v4 + 2);
    *((_DWORD *)v4 + 3) = v13;
    v5 = v127;
  }
  LODWORD(v17) = 0;
  *(_BYTE *)(v3 + *(_QWORD *)v4) = v11;
  ++*((_DWORD *)v4 + 2);
  v18 = *(_QWORD *)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 8LL) )
  {
    v19 = *((unsigned int *)a2 + 2);
    v20 = *(_QWORD *)v18;
    if ( *(_BYTE *)(*(_QWORD *)v18 + 4 * v19 + 7) >= 0xFEu )
    {
      v126 = (unsigned int *)(v20
                            + 4LL * ((unsigned int)v19 + ((2 * (*(_DWORD *)(v20 + 4 * v19 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v17 = *v126;
        v126 = (unsigned int *)(v20 + 4 * v17);
      }
      while ( *((_BYTE *)v126 + 7) == 0xFD );
    }
  }
  LODWORD(v21) = 0;
  v129 = *(__int64 **)a2;
  LODWORD(v130) = v17;
  if ( *(_DWORD *)(v18 + 8) )
  {
    v22 = *((unsigned int *)a2 + 2);
    v23 = *(_QWORD *)v18;
    if ( *(_BYTE *)(*(_QWORD *)v18 + 4 * v22 + 7) >= 0xFEu )
    {
      v125 = (unsigned int *)(v23 + 4LL * *(unsigned int *)(v23 + 4 * v22 + 8));
      do
      {
        v21 = *v125;
        v125 = (unsigned int *)(v23 + 4 * v21);
      }
      while ( *((_BYTE *)v125 + 7) == 0xFD );
    }
  }
  if ( (_DWORD)v17 != (_DWORD)v21 )
  {
    *((_DWORD *)this + 13) += *((_DWORD *)this + 12);
    while ( 1 )
    {
      if ( *((_BYTE *)this + 56) )
        JsonRenderer::RenderNewline(this);
      if ( v8 )
      {
        v31 = *v129;
        v132[0] = *v129 + 4 * ((unsigned int)v130 + 3LL);
        v132[1] = *(_DWORD *)(v31 + 4LL * (unsigned int)v130 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString(this, v132);
        v32 = *((_DWORD *)v4 + 3);
        v33 = *((_DWORD *)v4 + 2);
        if ( v33 == v32 )
        {
          v34 = v32 + 1;
          if ( (unsigned int)(v32 + 1) > 0xF )
          {
            _BitScanReverse(&v69, v34);
            v35 = (2 << v69) - 1;
            if ( !(2 << v69) )
            {
              if ( v34 == -1 )
                goto LABEL_147;
              v35 = -2;
            }
          }
          else
          {
            v35 = 15;
          }
          v36 = *(void **)v4;
          v37 = v4[16] != 0 ? 8 : 0;
          v38 = GetProcessHeap();
          if ( v36 )
            v39 = HeapReAlloc(v38, v37, v36, v35);
          else
            v39 = HeapAlloc(v38, v37, v35);
          if ( !v39 )
            goto LABEL_146;
          *(_QWORD *)v4 = v39;
          v33 = *((_DWORD *)v4 + 2);
          *((_DWORD *)v4 + 3) = v35;
        }
        *(_BYTE *)(v33 + *(_QWORD *)v4) = 58;
        v40 = *((_DWORD *)v4 + 2) + 1;
        *((_DWORD *)v4 + 2) = v40;
        if ( *((_BYTE *)this + 56) )
        {
          v41 = *((_DWORD *)v4 + 3);
          if ( v40 == v41 )
          {
            JsonInternal::PodVector<char>::GrowTo(v4, (unsigned int)(v41 + 1));
            v40 = *((_DWORD *)v4 + 2);
          }
          *(_BYTE *)(v40 + *(_QWORD *)v4) = 32;
          ++*((_DWORD *)v4 + 2);
        }
      }
      v24 = *(unsigned __int8 *)(*v129 + 4LL * (unsigned int)v130 + 7);
      v25 = *v129 + 4LL * (unsigned int)v130;
      switch ( v24 )
      {
        case 255:
          v42 = 1;
LABEL_36:
          JsonRenderer::RenderStructure(this, (const struct JsonConstIterator *)&v129, v42);
          break;
        case 245:
          v133[0] = v25 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2);
          v133[1] = (unsigned __int64)*(unsigned int *)(v25 + 8) >> 1;
          JsonRenderer::RenderString(this, v133);
          break;
        case 246:
          v26 = *(_DWORD *)(v25 + 8);
          v27 = (2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v26 == 4 )
          {
            v30 = *(unsigned int *)(v25 + 4 * v27);
          }
          else
          {
            v28 = v26 - 1;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                if ( v29 == 6 )
                  v30 = *(_QWORD *)(v25 + 4 * v27);
                else
                  v30 = 0LL;
              }
              else
              {
                v30 = *(unsigned __int16 *)(v25 + 4 * v27);
              }
            }
            else
            {
              v30 = *(unsigned __int8 *)(v25 + 4 * v27);
            }
          }
          v62 = *((_DWORD *)v4 + 2);
          if ( *((_DWORD *)v4 + 3) - v62 < 0x14 )
          {
            JsonInternal::PodVector<char>::GrowBy(v4, 20LL);
            v62 = *((_DWORD *)v4 + 2);
          }
          v63 = (char *)v138;
          v18 = *(_QWORD *)v4 + v62;
          v64 = v18 + 20;
          if ( v30 >= 0x3B9ACA00 )
          {
            do
            {
              v107 = 9LL;
              v108 = (unsigned __int64)((v30 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v109 = v30 - 1000000000 * v108;
              v30 = v108;
              do
              {
                *--v63 = v109 % 0xA + 48;
                v109 /= 0xAu;
                --v107;
              }
              while ( v107 );
            }
            while ( v108 >= 0x3B9ACA00 );
            v4 = (char *)this + 8;
            v64 = v18 + 20;
          }
          do
          {
            *--v63 = (unsigned int)v30 % 0xA + 48;
            LODWORD(v30) = (unsigned int)v30 / 0xA;
          }
          while ( (_DWORD)v30 );
          v65 = (char *)((char *)v138 - v63);
          v66 = (char *)((char *)v138 - v63 + v18);
          if ( (unsigned __int64)v66 <= v18 || (unsigned __int64)v66 > v64 )
          {
            LODWORD(v66) = v64;
          }
          else
          {
            v67 = (_BYTE *)v18;
            v68 = &v63[-v18];
            do
            {
              *v67 = v67[(_QWORD)v68];
              ++v67;
            }
            while ( &v67[-v18] != v65 );
          }
          *((_DWORD *)v4 + 2) = (_DWORD)v66 - *(_DWORD *)v4;
          break;
        default:
          switch ( *(_BYTE *)(*v129 + 4LL * (unsigned int)v130 + 7) )
          {
            case 0xF7:
              v70 = *(_DWORD *)(v25 + 8);
              v71 = (2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( v70 == 4 )
              {
                v72 = *(int *)(v25 + 4 * v71);
              }
              else
              {
                v106 = v70 - 1;
                if ( v106 )
                {
                  v114 = v106 - 1;
                  if ( v114 )
                  {
                    if ( v114 == 6 )
                      v72 = *(_QWORD *)(v25 + 4 * v71);
                    else
                      v72 = 0LL;
                  }
                  else
                  {
                    v72 = *(__int16 *)(v25 + 4 * v71);
                  }
                }
                else
                {
                  v72 = *(char *)(v25 + 4 * v71);
                }
              }
              v73 = *((_DWORD *)v4 + 2);
              if ( *((_DWORD *)v4 + 3) - v73 < 0x14 )
              {
                JsonInternal::PodVector<char>::GrowBy(v4, 20LL);
                v73 = *((_DWORD *)v4 + 2);
              }
              v74 = (char *)(*(_QWORD *)v4 + v73);
              v18 = (unsigned __int64)(v74 + 20);
              *(_QWORD *)&v135 = v74 + 20;
              if ( v72 < 0 && (unsigned __int64)v74 < v18 )
              {
                *v74++ = 45;
                v72 = -v72;
              }
              v75 = (char *)v138;
              if ( (unsigned __int64)v72 >= 0x3B9ACA00 )
              {
                do
                {
                  v122 = 9LL;
                  v123 = (unsigned __int64)(((unsigned __int64)v72 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
                  v124 = v72 - 1000000000 * v123;
                  v72 = v123;
                  do
                  {
                    *--v75 = v124 % 0xA + 48;
                    v124 /= 0xAu;
                    --v122;
                  }
                  while ( v122 );
                }
                while ( v123 >= 0x3B9ACA00 );
                v18 = v135;
                v4 = (char *)this + 8;
              }
              do
              {
                *--v75 = (unsigned int)v72 % 0xA + 48;
                LODWORD(v72) = (unsigned int)v72 / 0xA;
              }
              while ( (_DWORD)v72 );
              v76 = (char *)((char *)v138 - v75);
              v77 = &v74[(char *)v138 - v75];
              if ( v77 <= v74 || (unsigned __int64)v77 > v18 )
              {
                LODWORD(v77) = v18;
              }
              else
              {
                v78 = v74;
                v79 = v75 - v74;
                do
                {
                  *v78 = v78[v79];
                  ++v78;
                }
                while ( (char *)(v78 - v74) != v76 );
              }
              *((_DWORD *)v4 + 2) = (_DWORD)v77 - *(_DWORD *)v4;
              goto LABEL_37;
            case 0xF8:
              v115 = *(_DWORD *)(v25 + 8);
              v116 = (2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( v115 == 4 )
              {
                v117 = *(float *)(v25 + 4 * v116);
              }
              else if ( v115 == 8 )
              {
                v117 = *(double *)(v25 + 4 * v116);
              }
              else
              {
                v117 = 0.0;
              }
              v118 = *((_DWORD *)v4 + 2);
              if ( *((_DWORD *)v4 + 3) - v118 < 0x20 )
              {
                JsonInternal::PodVector<char>::GrowBy(v4, 32LL);
                v118 = *((_DWORD *)v4 + 2);
              }
              v119 = (char *)(*(_QWORD *)v4 + v118);
              if ( _finite(v117) )
              {
                LODWORD(v120) = snprintf(v119, 0x1FuLL, "%.17g", v117);
                if ( (unsigned int)v120 > 0x1F )
                  v120 = 31LL;
                v119[v120] = 0;
              }
              else
              {
                strcpy(v119, "null");
                LODWORD(v120) = 4;
              }
              *((_DWORD *)v4 + 2) = (_DWORD)v119 + v120 - *(_DWORD *)v4;
              goto LABEL_37;
            case 0xF9:
              v110 = (2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( *(_DWORD *)(v25 + 8) == 1 )
              {
                if ( *(_BYTE *)(v25 + 4 * v110) )
                {
                  v112 = (char *)this + 8;
                  goto LABEL_138;
                }
LABEL_122:
                v111 = 0;
                goto LABEL_123;
              }
              if ( *(_DWORD *)(v25 + 8) != 4 )
                goto LABEL_122;
              v111 = *(_DWORD *)(v25 + 4 * v110) != 0;
LABEL_123:
              v112 = (char *)this + 8;
              if ( !v111 )
              {
                v113 = *((_DWORD *)this + 4);
                if ( *((_DWORD *)this + 5) - v113 < 5 )
                {
                  JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 5LL);
                  v113 = *((_DWORD *)this + 4);
                }
                qmemcpy((void *)(v113 + *(_QWORD *)v112), "false", 5);
                *((_DWORD *)this + 4) += 5;
                goto LABEL_37;
              }
LABEL_138:
              v121 = *((unsigned int *)v112 + 2);
              if ( (unsigned int)(*((_DWORD *)v112 + 3) - v121) < 4 )
              {
                JsonInternal::PodVector<char>::GrowBy(v112, 4LL);
                v121 = *((unsigned int *)v112 + 2);
              }
              *(_DWORD *)(v121 + *(_QWORD *)v112) = 1702195828;
              *((_DWORD *)v112 + 2) += 4;
              break;
            case 0xFA:
              if ( *(_DWORD *)(v25 + 8) == 8 )
                v81 = *(void **)(v25 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2));
              else
                v81 = 0LL;
              v82 = *((_DWORD *)v4 + 3);
              lpMem = v81;
              v83 = *((_DWORD *)v4 + 2);
              if ( v82 - v83 < 0x20 )
              {
                JsonInternal::PodVector<char>::GrowBy(v4, 32LL);
                v83 = *((_DWORD *)v4 + 2);
              }
              v84 = *(_BYTE **)v4;
              v85 = v83;
              *(_BYTE *)(v83 + *(_QWORD *)v4) = 34;
              if ( FileTimeToSystemTime((const FILETIME *)&lpMem, &SystemTime) )
              {
                v86 = (unsigned __int64)lpMem % 0x989680;
              }
              else
              {
                v86 = 0;
                SystemTime = 0LL;
              }
              v87 = SystemTime.wYear / 0xAu;
              v84[v85 + 4] = SystemTime.wYear % 0xAu + 48;
              v84[v85 + 3] = v87 % 0xA + 48;
              v84[v85 + 2] = v87 / 0xA % 0xA + 48;
              v84[v85 + 1] = v87 / 0xA / 0xA % 0xA + 48;
              wMonth = SystemTime.wMonth;
              v84[v85 + 5] = 45;
              v84[v85 + 7] = wMonth % 0xAu + 48;
              wDay = SystemTime.wDay;
              v84[v85 + 6] = wMonth / 0xAu % 0xA + 48;
              v84[v85 + 8] = 45;
              v84[v85 + 10] = wDay % 0xAu + 48;
              wHour = SystemTime.wHour;
              v84[v85 + 9] = wDay / 0xAu % 0xA + 48;
              v84[v85 + 11] = 84;
              v84[v85 + 13] = wHour % 0xAu + 48;
              wMinute = SystemTime.wMinute;
              v84[v85 + 12] = wHour / 0xAu % 0xA + 48;
              v84[v85 + 14] = 58;
              v84[v85 + 16] = wMinute % 0xAu + 48;
              wSecond = SystemTime.wSecond;
              v84[v85 + 15] = wMinute / 0xAu % 0xA + 48;
              v84[v85 + 17] = 58;
              v84[v85 + 19] = wSecond % 0xAu + 48;
              v84[v85 + 18] = wSecond / 0xAu % 0xA + 48;
              v84[v85 + 20] = 46;
              v93 = v86 / 0xA / 0xA;
              v84[v85 + 27] = v86 % 0xA + 48;
              v84[v85 + 26] = v86 / 0xA % 0xA + 48;
              v94 = v93 / 0xA;
              v84[v85 + 25] = v93 % 0xA + 48;
              v95 = v93 / 0xA / 0xA;
              v84[v85 + 24] = v94 % 0xA + 48;
              v18 = v95 / 0xA;
              v84[v85 + 23] = v95 % 0xA + 48;
              v96 = (unsigned int)v18 / 0xA;
              LOBYTE(v18) = (unsigned int)v18 % 0xA + 48;
              v84[v85 + 22] = v18;
              v97 = &v84[v85 + 29];
              v84[v85 + 21] = v96 % 0xA + 48;
              v84[v85 + 28] = 90;
              *v97 = 34;
              *((_DWORD *)v4 + 2) = (_DWORD)v97 - *(_DWORD *)v4 + 1;
              goto LABEL_37;
            case 0xFB:
              if ( *(_DWORD *)(v25 + 8) == 16 )
              {
                v98 = &v136;
                v136 = *(_OWORD *)(v25 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2));
              }
              else
              {
                v98 = &v137;
                v137 = 0LL;
              }
              v99 = *v98;
              v100 = *((_DWORD *)v4 + 2);
              v101 = *((_DWORD *)v4 + 3) - v100;
              v135 = v99;
              if ( v101 < 0x26 )
              {
                JsonInternal::PodVector<char>::GrowBy(v4, 38LL);
                v100 = *((_DWORD *)v4 + 2);
              }
              v102 = (_BYTE *)(*(_QWORD *)v4 + v100);
              *v102 = 34;
              v103 = tlx::guid_to_string_upper<char>(v102 + 1, &v135);
              v105 = (_BYTE *)(v104 + v103);
              *v105 = 34;
              *((_DWORD *)v4 + 2) = (_DWORD)v105 - *(_DWORD *)v4 + 1;
              goto LABEL_37;
            case 0xFC:
              JsonInternal::PodVector<char>::append(v4, "null", 4LL, v18);
              goto LABEL_37;
            case 0xFE:
              v42 = 0;
              goto LABEL_36;
            default:
              (**(void (__fastcall ***)(JsonRenderer *, char *, __int64 **))this)(this, v4, &v129);
              goto LABEL_37;
          }
          break;
      }
LABEL_37:
      v43 = (unsigned int *)(*v129 + 4LL * (unsigned int)v130);
      do
      {
        v44 = *v43;
        v43 = (unsigned int *)(*v129 + 4 * v44);
      }
      while ( *((_BYTE *)v43 + 7) == 0xFD );
      LODWORD(v130) = v44;
      if ( (_DWORD)v44 == (_DWORD)v21 )
        break;
      v45 = *((_DWORD *)v4 + 3);
      if ( *((_DWORD *)v4 + 2) == v45 )
      {
        v46 = v45 + 1;
        if ( v46 > 0xF )
        {
          _BitScanReverse(&v61, v46);
          v47 = (2 << v61) - 1;
          if ( !(2 << v61) )
          {
            if ( v46 == -1 )
              goto LABEL_147;
            v47 = -2;
          }
        }
        else
        {
          v47 = 15;
        }
        v48 = *(void **)v4;
        v49 = v4[16] != 0 ? 8 : 0;
        v50 = GetProcessHeap();
        if ( v48 )
          v51 = HeapReAlloc(v50, v49, v48, v47);
        else
          v51 = HeapAlloc(v50, v49, v47);
        if ( !v51 )
          goto LABEL_146;
        *(_QWORD *)v4 = v51;
        v10 = 15;
        *((_DWORD *)v4 + 3) = v47;
      }
      v8 = a3;
      *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = 44;
    }
    *((_DWORD *)this + 13) -= *((_DWORD *)this + 12);
    if ( *((_BYTE *)this + 56) )
      JsonRenderer::RenderNewline(this);
    v5 = v127;
  }
  v52 = *((_DWORD *)v4 + 3);
  v53 = v5 + 93;
  v54 = *((_DWORD *)v4 + 2);
  if ( v54 == v52 )
  {
    v55 = v52 + 1;
    if ( (unsigned int)(v52 + 1) > 0xF )
    {
      _BitScanReverse(&v56, v55);
      v10 = (2 << v56) - 1;
      if ( !(2 << v56) )
      {
        if ( v55 == -1 )
          goto LABEL_147;
        v10 = -2;
      }
    }
    v57 = *(void **)v4;
    v58 = v4[16] != 0 ? 8 : 0;
    v59 = GetProcessHeap();
    if ( v57 )
      v60 = HeapReAlloc(v59, v58, v57, v10);
    else
      v60 = HeapAlloc(v59, v58, v10);
    if ( v60 )
    {
      *(_QWORD *)v4 = v60;
      v54 = *((_DWORD *)v4 + 2);
      *((_DWORD *)v4 + 3) = v10;
      goto LABEL_61;
    }
    goto LABEL_146;
  }
LABEL_61:
  *(_BYTE *)(v54 + *(_QWORD *)v4) = v53;
  ++*((_DWORD *)v4 + 2);
}
