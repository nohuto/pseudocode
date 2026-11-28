/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F8BA4
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F969C (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9AB4 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F85AC (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1801F9EDC (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall JsonRenderer::RenderString(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  int v4; // r12d
  unsigned int v5; // esi
  int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  void *v10; // rax
  __int64 v11; // r13
  unsigned int v12; // ebx
  __int64 AppendPointer; // rax
  unsigned int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // ecx
  void *v19; // rax
  unsigned int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // ecx
  void *v25; // rax
  unsigned int v26; // eax
  int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // ebx
  unsigned int v30; // ecx
  void *v31; // rax
  unsigned int v32; // eax
  int v33; // ecx
  unsigned int v34; // eax
  unsigned int v35; // ebx
  unsigned int v36; // ecx
  void *v37; // rax
  unsigned int v38; // eax
  int v39; // ecx
  unsigned int v40; // eax
  unsigned int v41; // ebx
  unsigned int v42; // ecx
  void *v43; // rax
  unsigned int v44; // eax
  int v45; // ecx
  unsigned int v46; // eax
  unsigned int v47; // ebx
  unsigned int v48; // ecx
  void *v49; // rax
  unsigned int v50; // eax
  int v51; // ecx
  unsigned int v52; // eax
  unsigned int v53; // ebx
  unsigned int v54; // ecx
  void *v55; // rax
  unsigned int v56; // eax
  int v57; // ecx
  unsigned int v58; // eax
  unsigned int v59; // ebx
  unsigned int v60; // ecx
  void *v61; // rax
  unsigned int v62; // eax
  int v63; // ecx
  unsigned int v64; // eax
  unsigned int v65; // ebx
  unsigned int v66; // ecx
  void *v67; // rax
  unsigned int v68; // eax
  int v69; // ecx
  unsigned int v70; // eax
  unsigned int v71; // ebx
  unsigned int v72; // ecx
  void *v73; // rax
  unsigned int v74; // eax
  int v75; // ecx
  unsigned int v76; // eax
  unsigned int v77; // ebp
  unsigned int v78; // ecx
  void *v79; // rax
  unsigned int v80; // eax
  int v81; // ecx
  unsigned int v82; // eax
  unsigned int v83; // ebp
  unsigned int v84; // ecx
  unsigned int v85; // eax
  int v86; // ecx
  unsigned int v87; // eax
  unsigned int v88; // ebp
  unsigned int v89; // ecx
  void *v90; // rax
  __int64 v91; // rcx
  unsigned __int16 v92; // dx
  unsigned int v93; // ebx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // r8
  __int64 v99; // r9
  unsigned int v100; // eax
  int v101; // ecx
  unsigned int v102; // eax
  unsigned int v103; // ebp
  unsigned int v104; // ecx
  void *v105; // rax
  unsigned int v106; // eax
  int v107; // ecx
  char v108; // r14
  unsigned int v109; // eax
  unsigned int v110; // ebp
  unsigned int v111; // ecx
  void *v112; // rax
  int v113; // ecx
  unsigned int v114; // eax
  unsigned int v115; // ecx
  void *v116; // rax
  unsigned int v117; // eax
  int v118; // ecx
  unsigned int v119; // eax
  unsigned int v120; // ecx
  void *v121; // rbp
  DWORD v122; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v124; // rax
  __int64 v125; // rcx
  __int64 result; // rax
  char v127; // [rsp+60h] [rbp+8h] BYREF
  __int64 v128; // [rsp+68h] [rbp+10h]

  v2 = *a2;
  v4 = *((_DWORD *)a2 + 2);
  v5 = 15;
  v6 = *(_DWORD *)(a1 + 20);
  v7 = *(_DWORD *)(a1 + 16);
  v128 = v2;
  if ( v7 == v6 )
  {
    if ( (unsigned int)(v6 + 1) > 0xF )
    {
      _BitScanReverse(&v9, v6 + 1);
      v8 = (2 << v9) - 1;
      if ( !(2 << v9) )
      {
        if ( v6 == -2 )
          goto LABEL_150;
        v8 = -2;
      }
    }
    else
    {
      v8 = 15;
    }
    v10 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v8, *(_BYTE *)(a1 + 24));
    v2 = v128;
    *(_QWORD *)(a1 + 8) = v10;
    v7 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 20) = v8;
  }
  v11 = 0LL;
  *(_BYTE *)(v7 + *(_QWORD *)(a1 + 8)) = 34;
  ++*(_DWORD *)(a1 + 16);
  if ( v4 )
  {
    do
    {
      v12 = *(unsigned __int16 *)(v2 + 2 * v11);
      if ( v12 >= 0x20 )
      {
        if ( (unsigned __int16)v12 < 0x80u )
        {
          if ( v12 == 34 || v12 == 92 )
          {
            v74 = *(_DWORD *)(a1 + 16);
            v75 = *(_DWORD *)(a1 + 20);
            if ( v74 == v75 )
            {
              v76 = v75 + 1;
              if ( (unsigned int)(v75 + 1) > 0xF )
              {
                _BitScanReverse(&v78, v76);
                v77 = (2 << v78) - 1;
                if ( !(2 << v78) )
                {
                  if ( v76 == -1 )
                    goto LABEL_150;
                  v77 = -2;
                }
              }
              else
              {
                v77 = 15;
              }
              v79 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v77, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v79;
              v74 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v77;
            }
            *(_BYTE *)(v74 + *(_QWORD *)(a1 + 8)) = 92;
            ++*(_DWORD *)(a1 + 16);
          }
          goto LABEL_102;
        }
        if ( (unsigned __int16)v12 < 0x800u )
        {
          v85 = *(_DWORD *)(a1 + 16);
          v86 = *(_DWORD *)(a1 + 20);
          if ( v85 == v86 )
          {
            v87 = v86 + 1;
            if ( (unsigned int)(v86 + 1) > 0xF )
            {
              _BitScanReverse(&v89, v87);
              v88 = (2 << v89) - 1;
              if ( !(2 << v89) )
              {
                if ( v87 == -1 )
                  goto LABEL_150;
                v88 = -2;
              }
            }
            else
            {
              v88 = 15;
            }
            v90 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v88, *(_BYTE *)(a1 + 24));
            v2 = v128;
            *(_QWORD *)(a1 + 8) = v90;
            v85 = *(_DWORD *)(a1 + 16);
            *(_DWORD *)(a1 + 20) = v88;
          }
          *(_BYTE *)(v85 + *(_QWORD *)(a1 + 8)) = (v12 >> 6) | 0xC0;
          ++*(_DWORD *)(a1 + 16);
          LOBYTE(v12) = v12 & 0x3F | 0x80;
LABEL_102:
          v80 = *(_DWORD *)(a1 + 16);
          v81 = *(_DWORD *)(a1 + 20);
          if ( v80 == v81 )
          {
            v82 = v81 + 1;
            if ( (unsigned int)(v81 + 1) <= 0xF )
            {
              v83 = 15;
              goto LABEL_142;
            }
            _BitScanReverse(&v84, v82);
            v83 = (2 << v84) - 1;
            if ( !(2 << v84) )
            {
              if ( v82 == -1 )
                goto LABEL_150;
              goto LABEL_141;
            }
            goto LABEL_142;
          }
          goto LABEL_143;
        }
        v91 = (unsigned int)(v11 + 1);
        if ( (_DWORD)v91 == v4
          || (unsigned __int16)(v12 + 10240) > 0x3FFu
          || (v92 = *(_WORD *)(v2 + 2 * v91), (unsigned __int16)(v92 + 9216) > 0x3FFu) )
        {
          v100 = *(_DWORD *)(a1 + 16);
          v101 = *(_DWORD *)(a1 + 20);
          if ( v100 == v101 )
          {
            v102 = v101 + 1;
            if ( (unsigned int)(v101 + 1) > 0xF )
            {
              _BitScanReverse(&v104, v102);
              v103 = (2 << v104) - 1;
              if ( !(2 << v104) )
              {
                if ( v102 == -1 )
                  goto LABEL_150;
                v103 = -2;
              }
            }
            else
            {
              v103 = 15;
            }
            v105 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v103, *(_BYTE *)(a1 + 24));
            v2 = v128;
            *(_QWORD *)(a1 + 8) = v105;
            v100 = *(_DWORD *)(a1 + 16);
            *(_DWORD *)(a1 + 20) = v103;
          }
          *(_BYTE *)(v100 + *(_QWORD *)(a1 + 8)) = (v12 >> 12) | 0xE0;
          v106 = ++*(_DWORD *)(a1 + 16);
          v107 = *(_DWORD *)(a1 + 20);
          v108 = (v12 >> 6) & 0x3F | 0x80;
          if ( v106 == v107 )
          {
            v109 = v107 + 1;
            if ( (unsigned int)(v107 + 1) > 0xF )
            {
              _BitScanReverse(&v111, v109);
              v110 = (2 << v111) - 1;
              if ( !(2 << v111) )
              {
                if ( v109 == -1 )
                  goto LABEL_150;
                v110 = -2;
              }
            }
            else
            {
              v110 = 15;
            }
            v112 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v110, *(_BYTE *)(a1 + 24));
            v2 = v128;
            *(_QWORD *)(a1 + 8) = v112;
            v106 = *(_DWORD *)(a1 + 16);
            *(_DWORD *)(a1 + 20) = v110;
          }
          LOBYTE(v12) = v12 & 0x3F | 0x80;
          *(_BYTE *)(v106 + *(_QWORD *)(a1 + 8)) = v108;
          v80 = ++*(_DWORD *)(a1 + 16);
          v113 = *(_DWORD *)(a1 + 20);
          if ( v80 == v113 )
          {
            v114 = v113 + 1;
            if ( (unsigned int)(v113 + 1) <= 0xF )
            {
              v83 = 15;
              goto LABEL_142;
            }
            _BitScanReverse(&v115, v114);
            v83 = (2 << v115) - 1;
            if ( !(2 << v115) )
            {
              if ( v114 == -1 )
                goto LABEL_150;
LABEL_141:
              v83 = -2;
            }
LABEL_142:
            v116 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v83, *(_BYTE *)(a1 + 24));
            v2 = v128;
            *(_QWORD *)(a1 + 8) = v116;
            v80 = *(_DWORD *)(a1 + 16);
            *(_DWORD *)(a1 + 20) = v83;
          }
LABEL_143:
          *(_BYTE *)(v80 + *(_QWORD *)(a1 + 8)) = v12;
LABEL_144:
          ++*(_DWORD *)(a1 + 16);
          goto LABEL_145;
        }
        LODWORD(v11) = v11 + 1;
        v93 = ((v92 - 56320) | ((v12 - 55296) << 10)) + 0x10000;
        v127 = (v93 >> 18) | 0xF0;
        JsonInternal::PodVector<char>::push_back(a1 + 8, &v127, v2, 1023LL);
        v127 = (v93 >> 12) & 0x3F | 0x80;
        JsonInternal::PodVector<char>::push_back(a1 + 8, &v127, v94, v95);
        v127 = (v93 >> 6) & 0x3F | 0x80;
        JsonInternal::PodVector<char>::push_back(a1 + 8, &v127, v96, v97);
        v127 = v93 & 0x3F | 0x80;
        JsonInternal::PodVector<char>::push_back(a1 + 8, &v127, v98, v99);
      }
      else
      {
        switch ( v12 )
        {
          case 8u:
            v62 = *(_DWORD *)(a1 + 16);
            v63 = *(_DWORD *)(a1 + 20);
            if ( v62 == v63 )
            {
              v64 = v63 + 1;
              if ( (unsigned int)(v63 + 1) > 0xF )
              {
                _BitScanReverse(&v66, v64);
                v65 = (2 << v66) - 1;
                if ( !(2 << v66) )
                {
                  if ( v64 == -1 )
                    goto LABEL_150;
                  v65 = -2;
                }
              }
              else
              {
                v65 = 15;
              }
              v67 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v65, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v67;
              v62 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v65;
            }
            *(_BYTE *)(v62 + *(_QWORD *)(a1 + 8)) = 92;
            v68 = ++*(_DWORD *)(a1 + 16);
            v69 = *(_DWORD *)(a1 + 20);
            if ( v68 == v69 )
            {
              v70 = v69 + 1;
              if ( (unsigned int)(v69 + 1) > 0xF )
              {
                _BitScanReverse(&v72, v70);
                v71 = (2 << v72) - 1;
                if ( !(2 << v72) )
                {
                  if ( v70 == -1 )
                    goto LABEL_150;
                  v71 = -2;
                }
              }
              else
              {
                v71 = 15;
              }
              v73 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v71, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v73;
              v68 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v71;
            }
            *(_BYTE *)(v68 + *(_QWORD *)(a1 + 8)) = 98;
            goto LABEL_144;
          case 9u:
            v50 = *(_DWORD *)(a1 + 16);
            v51 = *(_DWORD *)(a1 + 20);
            if ( v50 == v51 )
            {
              v52 = v51 + 1;
              if ( (unsigned int)(v51 + 1) > 0xF )
              {
                _BitScanReverse(&v54, v52);
                v53 = (2 << v54) - 1;
                if ( !(2 << v54) )
                {
                  if ( v52 == -1 )
                    goto LABEL_150;
                  v53 = -2;
                }
              }
              else
              {
                v53 = 15;
              }
              v55 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v53, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v55;
              v50 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v53;
            }
            *(_BYTE *)(v50 + *(_QWORD *)(a1 + 8)) = 92;
            v56 = ++*(_DWORD *)(a1 + 16);
            v57 = *(_DWORD *)(a1 + 20);
            if ( v56 == v57 )
            {
              v58 = v57 + 1;
              if ( (unsigned int)(v57 + 1) > 0xF )
              {
                _BitScanReverse(&v60, v58);
                v59 = (2 << v60) - 1;
                if ( !(2 << v60) )
                {
                  if ( v58 == -1 )
                    goto LABEL_150;
                  v59 = -2;
                }
              }
              else
              {
                v59 = 15;
              }
              v61 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v59, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v61;
              v56 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v59;
            }
            *(_BYTE *)(v56 + *(_QWORD *)(a1 + 8)) = 116;
            goto LABEL_144;
          case 0xAu:
            v38 = *(_DWORD *)(a1 + 16);
            v39 = *(_DWORD *)(a1 + 20);
            if ( v38 == v39 )
            {
              v40 = v39 + 1;
              if ( (unsigned int)(v39 + 1) > 0xF )
              {
                _BitScanReverse(&v42, v40);
                v41 = (2 << v42) - 1;
                if ( !(2 << v42) )
                {
                  if ( v40 == -1 )
                    goto LABEL_150;
                  v41 = -2;
                }
              }
              else
              {
                v41 = 15;
              }
              v43 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v41, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v43;
              v38 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v41;
            }
            *(_BYTE *)(v38 + *(_QWORD *)(a1 + 8)) = 92;
            v44 = ++*(_DWORD *)(a1 + 16);
            v45 = *(_DWORD *)(a1 + 20);
            if ( v44 == v45 )
            {
              v46 = v45 + 1;
              if ( (unsigned int)(v45 + 1) > 0xF )
              {
                _BitScanReverse(&v48, v46);
                v47 = (2 << v48) - 1;
                if ( !(2 << v48) )
                {
                  if ( v46 == -1 )
                    goto LABEL_150;
                  v47 = -2;
                }
              }
              else
              {
                v47 = 15;
              }
              v49 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v47, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v49;
              v44 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v47;
            }
            *(_BYTE *)(v44 + *(_QWORD *)(a1 + 8)) = 110;
            goto LABEL_144;
          case 0xCu:
            v26 = *(_DWORD *)(a1 + 16);
            v27 = *(_DWORD *)(a1 + 20);
            if ( v26 == v27 )
            {
              v28 = v27 + 1;
              if ( (unsigned int)(v27 + 1) > 0xF )
              {
                _BitScanReverse(&v30, v28);
                v29 = (2 << v30) - 1;
                if ( !(2 << v30) )
                {
                  if ( v28 == -1 )
                    goto LABEL_150;
                  v29 = -2;
                }
              }
              else
              {
                v29 = 15;
              }
              v31 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v29, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v31;
              v26 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v29;
            }
            *(_BYTE *)(v26 + *(_QWORD *)(a1 + 8)) = 92;
            v32 = ++*(_DWORD *)(a1 + 16);
            v33 = *(_DWORD *)(a1 + 20);
            if ( v32 == v33 )
            {
              v34 = v33 + 1;
              if ( (unsigned int)(v33 + 1) > 0xF )
              {
                _BitScanReverse(&v36, v34);
                v35 = (2 << v36) - 1;
                if ( !(2 << v36) )
                {
                  if ( v34 == -1 )
                    goto LABEL_150;
                  v35 = -2;
                }
              }
              else
              {
                v35 = 15;
              }
              v37 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v35, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v37;
              v32 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v35;
            }
            *(_BYTE *)(v32 + *(_QWORD *)(a1 + 8)) = 102;
            goto LABEL_144;
          case 0xDu:
            v14 = *(_DWORD *)(a1 + 16);
            v15 = *(_DWORD *)(a1 + 20);
            if ( v14 == v15 )
            {
              v16 = v15 + 1;
              if ( (unsigned int)(v15 + 1) > 0xF )
              {
                _BitScanReverse(&v18, v16);
                v17 = (2 << v18) - 1;
                if ( !(2 << v18) )
                {
                  if ( v16 == -1 )
                    goto LABEL_150;
                  v17 = -2;
                }
              }
              else
              {
                v17 = 15;
              }
              v19 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v17, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v19;
              v14 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v17;
            }
            *(_BYTE *)(v14 + *(_QWORD *)(a1 + 8)) = 92;
            v20 = ++*(_DWORD *)(a1 + 16);
            v21 = *(_DWORD *)(a1 + 20);
            if ( v20 == v21 )
            {
              v22 = v21 + 1;
              if ( (unsigned int)(v21 + 1) > 0xF )
              {
                _BitScanReverse(&v24, v22);
                v23 = (2 << v24) - 1;
                if ( !(2 << v24) )
                {
                  if ( v22 == -1 )
                    goto LABEL_150;
                  v23 = -2;
                }
              }
              else
              {
                v23 = 15;
              }
              v25 = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), v23, *(_BYTE *)(a1 + 24));
              v2 = v128;
              *(_QWORD *)(a1 + 8) = v25;
              v20 = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 20) = v23;
            }
            *(_BYTE *)(v20 + *(_QWORD *)(a1 + 8)) = 114;
            goto LABEL_144;
        }
        AppendPointer = JsonInternal::PodVector<char>::GetAppendPointer(a1 + 8, 6u);
        *(_WORD *)AppendPointer = 30044;
        *(_BYTE *)(AppendPointer + 2) = a0123456789abcd[(unsigned __int64)v12 >> 12];
        *(_BYTE *)(AppendPointer + 3) = a0123456789abcd[(v12 >> 8) & 0xF];
        *(_BYTE *)(AppendPointer + 4) = a0123456789abcd[(unsigned __int8)v12 >> 4];
        *(_BYTE *)(AppendPointer + 5) = a0123456789abcd[v12 & 0xF];
        *(_DWORD *)(a1 + 16) = AppendPointer + 5 - *(_DWORD *)(a1 + 8) + 1;
      }
      v2 = v128;
LABEL_145:
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (_DWORD)v11 != v4 );
  }
  v117 = *(_DWORD *)(a1 + 16);
  v118 = *(_DWORD *)(a1 + 20);
  if ( v117 == v118 )
  {
    v119 = v118 + 1;
    if ( (unsigned int)(v118 + 1) > 0xF )
    {
      _BitScanReverse(&v120, v119);
      v5 = (2 << v120) - 1;
      if ( !(2 << v120) )
      {
        if ( v119 == -1 )
LABEL_150:
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v5 = -2;
      }
    }
    v121 = *(void **)(a1 + 8);
    v122 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v121 )
      v124 = HeapReAlloc(ProcessHeap, v122, v121, v5);
    else
      v124 = HeapAlloc(ProcessHeap, v122, v5);
    if ( !v124 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = v124;
    v117 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 20) = v5;
  }
  v125 = v117;
  result = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v125 + result) = 34;
  ++*(_DWORD *)(a1 + 16);
  return result;
}
