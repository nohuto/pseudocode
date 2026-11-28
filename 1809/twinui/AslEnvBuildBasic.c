/*
 * XREFs of AslEnvBuildBasic @ 0x180027124
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x180026504 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     AslRegistryGetStringExpand @ 0x18002679C (AslRegistryGetStringExpand.c)
 *     AslRegistryGetString @ 0x180027B60 (AslRegistryGetString.c)
 *     AslRegistryOpenKey @ 0x180027E90 (AslRegistryOpenKey.c)
 *     RtlDownlevelGetNtSystemRoot @ 0x1800923BC (RtlDownlevelGetNtSystemRoot.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     AslLogCallPrintf @ 0x18042CF5C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  _OWORD *v2; // rax
  _OWORD *v3; // rsi
  unsigned __int64 v4; // r15
  size_t v5; // r14
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  char *v8; // rax
  __int64 v9; // r12
  size_t v10; // r12
  unsigned __int64 v11; // rbx
  int v12; // ebx
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // rax
  __int64 v15; // r12
  size_t v16; // r13
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  _DWORD *NtSystemRoot; // rax
  size_t v20; // r13
  unsigned __int64 v21; // rax
  size_t v22; // r13
  unsigned __int64 v23; // rax
  size_t v24; // r13
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  char *v29; // rax
  __int64 v30; // r12
  size_t v31; // r12
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // r13
  unsigned __int64 v35; // rax
  __int64 v36; // r12
  char *v37; // rax
  unsigned int v38; // r13d
  __int64 v39; // rbx
  wchar_t *v40; // rax
  __int64 v41; // r13
  size_t v42; // r13
  size_t v43; // rbx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rax
  size_t v46; // r13
  unsigned __int64 v47; // rax
  __int64 v48; // r12
  size_t v49; // r12
  size_t v50; // rbx
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rax
  HANDLE v53; // r10
  size_t v54; // r13
  unsigned __int64 v55; // rax
  size_t v56; // r14
  PVOID v57; // rax
  void *v58; // r12
  int v59; // eax
  unsigned __int64 v60; // rdi
  char *v61; // rax
  unsigned int v62; // r15d
  HANDLE v63; // r13
  __int64 v64; // rbx
  wchar_t *v65; // rax
  __int64 v66; // r12
  size_t v67; // r12
  size_t v68; // r13
  unsigned __int64 v69; // rax
  size_t v70; // r12
  unsigned __int64 v71; // rax
  __int64 v72; // r8
  __int64 v73; // r15
  size_t v74; // r15
  size_t v75; // r13
  unsigned __int64 v76; // rax
  size_t v77; // r12
  unsigned __int64 v78; // rax
  size_t v79; // rbx
  PVOID v80; // rax
  SIZE_T v82; // rbx
  _OWORD *v83; // rax
  _OWORD *v84; // r13
  int v85; // r8d
  int v86; // r8d
  SIZE_T v87; // rbx
  _OWORD *v88; // rax
  _OWORD *v89; // r12
  SIZE_T v90; // rbx
  _OWORD *v91; // rax
  _OWORD *v92; // r12
  SIZE_T v93; // rbx
  _OWORD *v94; // rax
  _OWORD *v95; // r12
  SIZE_T v96; // rbx
  _OWORD *v97; // rax
  _OWORD *v98; // r12
  SIZE_T v99; // rbx
  _OWORD *v100; // rax
  _OWORD *v101; // r12
  SIZE_T v102; // rbx
  _OWORD *v103; // rax
  _OWORD *v104; // r13
  SIZE_T v105; // rbx
  _OWORD *v106; // rax
  _OWORD *v107; // r12
  unsigned __int64 v108; // rax
  SIZE_T v109; // rbx
  _OWORD *v110; // rax
  _OWORD *v111; // r12
  size_t v112; // rax
  SIZE_T v113; // rbx
  _OWORD *v114; // rax
  _OWORD *v115; // r12
  unsigned __int64 v116; // rax
  SIZE_T v117; // rbx
  _OWORD *v118; // rax
  _OWORD *v119; // r13
  size_t v120; // rax
  SIZE_T v121; // rbx
  _OWORD *v122; // rax
  _OWORD *v123; // r12
  int v124; // r8d
  size_t v125; // rax
  size_t v126; // rbx
  _OWORD *v127; // rax
  _OWORD *v128; // r15
  size_t v129; // rax
  size_t v130; // rbx
  _OWORD *v131; // rax
  _OWORD *v132; // r15
  size_t v133; // rax
  size_t v134; // rbx
  _OWORD *v135; // rax
  _OWORD *v136; // r12
  size_t v137; // rax
  size_t v138; // rbx
  _OWORD *v139; // rax
  _OWORD *v140; // r15
  PVOID v141; // [rsp+30h] [rbp-49h]
  HANDLE HeapHandle; // [rsp+38h] [rbp-41h] BYREF
  size_t Size; // [rsp+40h] [rbp-39h]
  unsigned __int64 v144; // [rsp+48h] [rbp-31h]
  __int64 v145; // [rsp+50h] [rbp-29h]
  __int64 v146; // [rsp+58h] [rbp-21h]
  PVOID P; // [rsp+60h] [rbp-19h]
  void *Src; // [rsp+68h] [rbp-11h] BYREF
  char *v149; // [rsp+70h] [rbp-9h]
  HANDLE Handle; // [rsp+78h] [rbp-1h] BYREF
  wchar_t *v151; // [rsp+80h] [rbp+7h]
  unsigned __int64 v152; // [rsp+88h] [rbp+Fh]
  _DWORD *v155; // [rsp+F0h] [rbp+77h]
  unsigned int v156; // [rsp+F0h] [rbp+77h]
  unsigned int v157; // [rsp+F0h] [rbp+77h]
  PVOID Heap; // [rsp+F8h] [rbp+7Fh]

  Handle = 0LL;
  Src = 0LL;
  v141 = 0LL;
  Size = 0LL;
  Heap = NtCurrentPeb()->ProcessHeap;
  HeapHandle = Heap;
  v145 = 1024LL;
  v146 = 0LL;
  v2 = RtlAllocateHeap(Heap, 0, 0x400uLL);
  v3 = v2;
  if ( !v2 )
  {
    memset_0(&HeapHandle, 0, 0x30uLL);
    v12 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1201, (unsigned int)"Out of memory");
    v58 = 0LL;
    goto LABEL_370;
  }
  memset_0(v2, 0, 0x400uLL);
  P = v3;
  v4 = 1024LL;
  v144 = 1024LL;
  v146 = 22LL;
  v5 = 22LL;
  Size = 22LL;
  *v3 = *(_OWORD *)L"SystemRoot=";
  *((_DWORD *)v3 + 4) = *(_DWORD *)L"ot=";
  *((_WORD *)v3 + 10) = aSystemroot_0[10];
  v6 = 22LL;
  v7 = ((__int64 (*)(void))RtlDownlevelGetNtSystemRoot)();
  v8 = (char *)((__int64 (*)(void))RtlDownlevelGetNtSystemRoot)();
  v149 = v8;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)(v7 + 2 * v9) );
  v10 = 2 * v9;
  if ( v10 )
  {
    v11 = v10 + 22;
    if ( v10 + 22 < 0x16 )
    {
      v12 = -1073741811;
      goto LABEL_177;
    }
    if ( v11 <= 0x400 )
      goto LABEL_7;
    if ( v11 + v145 - 1 >= v11 )
    {
      v82 = (v11 + v145 - 1) & ~(v145 - 1);
      if ( v3 )
      {
        v84 = RtlReAllocateHeap(Heap, 0, v3, v82);
      }
      else
      {
        v83 = RtlAllocateHeap(Heap, 0, v82);
        v84 = v83;
        if ( v83 )
          memset_0(v83, 0, v82);
      }
      if ( v84 )
      {
        v3 = v84;
        P = v84;
        v4 = v82;
        v144 = v82;
        v11 = v10 + 22;
        v8 = v149;
LABEL_7:
        memcpy_0((char *)v3 + 22, v8, v10);
        v146 = v11;
        v6 = v11;
        if ( v11 < 0x16 )
        {
          v12 = -1073741675;
          goto LABEL_177;
        }
        v5 = v11;
        v12 = 0;
        Size = v5;
        goto LABEL_9;
      }
      v12 = -1073741801;
    }
    else
    {
      v12 = -1073741675;
    }
LABEL_9:
    if ( v12 >= 0 )
      goto LABEL_10;
LABEL_177:
    v85 = 1211;
    goto LABEL_180;
  }
LABEL_10:
  v13 = v6 + 2;
  if ( v6 + 2 < v6 )
  {
    v12 = -1073741811;
    goto LABEL_198;
  }
  if ( v13 <= v4 )
    goto LABEL_12;
  v15 = v145;
  if ( v13 + v145 - 1 >= v13 )
  {
    v87 = (v13 + v145 - 1) & ~(v145 - 1);
    if ( v3 )
    {
      v89 = RtlReAllocateHeap(Heap, 0, v3, v87);
    }
    else
    {
      v88 = RtlAllocateHeap(Heap, 0, v87);
      v89 = v88;
      if ( v88 )
        memset_0(v88, 0, v87);
    }
    if ( !v89 )
    {
      v12 = -1073741801;
LABEL_16:
      v15 = v145;
      goto LABEL_17;
    }
    v3 = v89;
    P = v89;
    v4 = (v13 + v145 - 1) & ~(v145 - 1);
    v144 = v4;
LABEL_12:
    *(_WORD *)((char *)v3 + v6) = 0;
    v14 = v6;
    v146 = v6 + 2;
    v6 += 2LL;
    if ( v13 < v14 )
    {
      v12 = -1073741675;
      goto LABEL_198;
    }
    v12 = 0;
    if ( v5 <= v13 )
      v5 = v13;
    Size = v5;
    goto LABEL_16;
  }
  v12 = -1073741675;
LABEL_17:
  if ( v12 < 0 )
  {
LABEL_198:
    v85 = 1215;
    goto LABEL_180;
  }
  v16 = v6 + 24;
  if ( v6 + 24 < v6 )
  {
    v12 = -1073741811;
    goto LABEL_210;
  }
  v17 = v6 + 24;
  if ( v16 <= v4 )
    goto LABEL_20;
  if ( v15 + v6 + 23 >= v6 + 24 )
  {
    v90 = (v15 + v6 + 23) & ~(v15 - 1);
    if ( v3 )
    {
      v92 = RtlReAllocateHeap(Heap, 0, v3, v90);
    }
    else
    {
      v91 = RtlAllocateHeap(Heap, 0, v90);
      v92 = v91;
      if ( v91 )
        memset_0(v91, 0, v90);
    }
    if ( !v92 )
    {
      v12 = -1073741801;
LABEL_24:
      v15 = v145;
      goto LABEL_25;
    }
    v3 = v92;
    P = v92;
    v4 = v90;
    v144 = v90;
LABEL_20:
    v18 = v6;
    v146 = v6 + 24;
    wmemcpy((wchar_t *)((char *)v3 + v6), L"SystemDrive=", 12);
    v6 += 24LL;
    if ( v16 < v18 )
    {
      v12 = -1073741675;
      goto LABEL_210;
    }
    v12 = 0;
    if ( v5 <= v16 )
      v5 = v16;
    Size = v5;
    goto LABEL_24;
  }
  v12 = -1073741675;
LABEL_25:
  if ( v12 < 0 )
  {
LABEL_210:
    v85 = 1219;
    goto LABEL_180;
  }
  NtSystemRoot = (_DWORD *)RtlDownlevelGetNtSystemRoot(v17);
  v155 = NtSystemRoot;
  v20 = v6 + 4;
  if ( v6 + 4 < v6 )
  {
    v12 = -1073741811;
    goto LABEL_222;
  }
  if ( v20 <= v4 )
    goto LABEL_28;
  if ( v15 + v6 + 3 >= v6 + 4 )
  {
    v93 = (v15 + v6 + 3) & ~(v15 - 1);
    if ( v3 )
    {
      v95 = RtlReAllocateHeap(Heap, 0, v3, v93);
    }
    else
    {
      v94 = RtlAllocateHeap(Heap, 0, v93);
      v95 = v94;
      if ( v94 )
        memset_0(v94, 0, v93);
    }
    if ( !v95 )
    {
      v12 = -1073741801;
LABEL_32:
      v15 = v145;
      goto LABEL_33;
    }
    v3 = v95;
    P = v95;
    v4 = v93;
    v144 = v93;
    NtSystemRoot = v155;
LABEL_28:
    *(_DWORD *)((char *)v3 + v6) = *NtSystemRoot;
    v21 = v6;
    v146 = v6 + 4;
    v6 += 4LL;
    if ( v20 < v21 )
    {
      v12 = -1073741675;
      goto LABEL_222;
    }
    v12 = 0;
    if ( v5 <= v20 )
      v5 = v20;
    Size = v5;
    goto LABEL_32;
  }
  v12 = -1073741675;
LABEL_33:
  if ( v12 < 0 )
  {
LABEL_222:
    v85 = 1223;
    goto LABEL_180;
  }
  v22 = v6 + 2;
  if ( v6 + 2 < v6 )
  {
    v12 = -1073741811;
    goto LABEL_234;
  }
  if ( v22 <= v4 )
    goto LABEL_36;
  if ( v15 + v6 + 1 >= v6 + 2 )
  {
    v96 = (v15 + v6 + 1) & ~(v15 - 1);
    if ( v3 )
    {
      v98 = RtlReAllocateHeap(Heap, 0, v3, v96);
    }
    else
    {
      v97 = RtlAllocateHeap(Heap, 0, v96);
      v98 = v97;
      if ( v97 )
        memset_0(v97, 0, v96);
    }
    if ( !v98 )
    {
      v12 = -1073741801;
LABEL_40:
      v15 = v145;
      goto LABEL_41;
    }
    v3 = v98;
    P = v98;
    v4 = v96;
    v144 = v96;
LABEL_36:
    *(_WORD *)((char *)v3 + v6) = 0;
    v23 = v6;
    v146 = v6 + 2;
    v6 += 2LL;
    if ( v22 < v23 )
    {
      v12 = -1073741675;
      goto LABEL_234;
    }
    v12 = 0;
    if ( v5 <= v22 )
      v5 = v22;
    Size = v5;
    goto LABEL_40;
  }
  v12 = -1073741675;
LABEL_41:
  if ( v12 < 0 )
  {
LABEL_234:
    v85 = 1229;
    goto LABEL_180;
  }
  v24 = v6 + 14;
  if ( v6 + 14 < v6 )
  {
    v12 = -1073741811;
    goto LABEL_246;
  }
  v25 = v6 + 14;
  if ( v24 > v4 )
  {
    if ( v15 + v6 + 13 < v6 + 14 )
    {
      v12 = -1073741675;
      goto LABEL_48;
    }
    v99 = (v15 + v6 + 13) & ~(v15 - 1);
    if ( v3 )
    {
      v101 = RtlReAllocateHeap(Heap, 0, v3, v99);
    }
    else
    {
      v100 = RtlAllocateHeap(Heap, 0, v99);
      v101 = v100;
      if ( v100 )
        memset_0(v100, 0, v99);
    }
    if ( !v101 )
    {
      v12 = -1073741801;
      goto LABEL_48;
    }
    v3 = v101;
    P = v101;
    v4 = v99;
    v144 = v99;
  }
  *(_QWORD *)((char *)v3 + v6) = *(_QWORD *)L"WinDir=";
  *(_DWORD *)((char *)v3 + v6 + 8) = *(_DWORD *)L"ir=";
  *(_WORD *)((char *)v3 + v6 + 12) = aWindir_0[6];
  v26 = v6;
  v146 = v6 + 14;
  v6 += 14LL;
  if ( v24 < v26 )
  {
    v12 = -1073741675;
    goto LABEL_246;
  }
  v12 = 0;
  if ( v5 <= v24 )
    v5 = v24;
  Size = v5;
LABEL_48:
  if ( v12 < 0 )
  {
LABEL_246:
    v85 = 1233;
    goto LABEL_180;
  }
  v27 = RtlDownlevelGetNtSystemRoot(v25);
  v29 = (char *)RtlDownlevelGetNtSystemRoot(v28);
  v149 = v29;
  v30 = -1LL;
  do
    ++v30;
  while ( *(_WORD *)(v27 + 2 * v30) );
  v31 = 2 * v30;
  if ( v31 )
  {
    v32 = v6 + v31;
    if ( v6 + v31 < v6 )
    {
      v12 = -1073741811;
      goto LABEL_258;
    }
    if ( v32 <= v4 )
      goto LABEL_54;
    if ( v32 + v145 - 1 >= v32 )
    {
      v102 = (v32 + v145 - 1) & ~(v145 - 1);
      if ( v3 )
      {
        v104 = RtlReAllocateHeap(Heap, 0, v3, v102);
      }
      else
      {
        v103 = RtlAllocateHeap(Heap, 0, v102);
        v104 = v103;
        if ( v103 )
          memset_0(v103, 0, v102);
      }
      if ( v104 )
      {
        v3 = v104;
        P = v104;
        v4 = v102;
        v144 = v102;
        v32 = v6 + v31;
        v29 = v149;
LABEL_54:
        memcpy_0((char *)v3 + v6, v29, v31);
        v33 = v6;
        v146 = v32;
        v6 = v32;
        if ( v32 < v33 )
        {
          v12 = -1073741675;
          goto LABEL_258;
        }
        if ( v5 <= v32 )
          v5 = v32;
        v12 = 0;
        Size = v5;
        goto LABEL_58;
      }
      v12 = -1073741801;
    }
    else
    {
      v12 = -1073741675;
    }
LABEL_58:
    if ( v12 >= 0 )
      goto LABEL_59;
LABEL_258:
    v85 = 1235;
    goto LABEL_180;
  }
LABEL_59:
  v34 = v6 + 2;
  if ( v6 + 2 < v6 )
  {
    v12 = -1073741811;
    goto LABEL_270;
  }
  if ( v34 <= v4 )
    goto LABEL_61;
  v36 = v145;
  if ( v34 + v145 - 1 >= v34 )
  {
    v105 = (v34 + v145 - 1) & ~(v145 - 1);
    if ( v3 )
    {
      v107 = RtlReAllocateHeap(Heap, 0, v3, v105);
    }
    else
    {
      v106 = RtlAllocateHeap(Heap, 0, v105);
      v107 = v106;
      if ( v106 )
        memset_0(v106, 0, v105);
    }
    if ( !v107 )
    {
      v12 = -1073741801;
LABEL_65:
      v36 = v145;
      goto LABEL_66;
    }
    v3 = v107;
    P = v107;
    v4 = (v34 + v145 - 1) & ~(v145 - 1);
    v144 = v4;
LABEL_61:
    *(_WORD *)((char *)v3 + v6) = 0;
    v35 = v6;
    v146 = v6 + 2;
    v6 += 2LL;
    if ( v34 < v35 )
    {
      v12 = -1073741675;
      goto LABEL_270;
    }
    v12 = 0;
    if ( v5 <= v34 )
      v5 = v34;
    Size = v5;
    goto LABEL_65;
  }
  v12 = -1073741675;
LABEL_66:
  if ( v12 < 0 )
  {
LABEL_270:
    v85 = 1239;
    goto LABEL_180;
  }
  v12 = AslRegistryOpenKey(&Handle);
  v37 = 0LL;
  if ( v12 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1251, (unsigned int)"Failed to open reg key [%x]", v12);
    goto LABEL_182;
  }
  v38 = 0;
  v156 = 0;
  v149 = 0LL;
  while ( 1 )
  {
    v39 = 2LL * (_QWORD)v37;
    if ( (int)AslRegistryGetString(&Src) < 0 )
      goto LABEL_108;
    v40 = off_180462F18[v39];
    v41 = -1LL;
    v151 = v40;
    do
      ++v41;
    while ( v40[v41] );
    v42 = 2 * v41;
    if ( v42 )
    {
      v43 = v6 + v42;
      v152 = v6 + v42;
      if ( v6 + v42 < v6 )
      {
        v12 = -1073741811;
      }
      else
      {
        v44 = v6 + v42;
        if ( v43 > v4 )
        {
          v108 = v44 + v36 - 1;
          if ( v108 < v44 )
          {
            v12 = -1073741675;
LABEL_80:
            if ( v12 < 0 )
              goto LABEL_310;
            goto LABEL_81;
          }
          v109 = ~(v36 - 1) & v108;
          if ( v3 )
          {
            v111 = RtlReAllocateHeap(Heap, 0, v3, v109);
          }
          else
          {
            v110 = RtlAllocateHeap(Heap, 0, v109);
            v111 = v110;
            if ( v110 )
              memset_0(v110, 0, v109);
          }
          if ( !v111 )
          {
            v12 = -1073741801;
LABEL_79:
            v36 = v145;
            goto LABEL_80;
          }
          v3 = v111;
          P = v111;
          v4 = v109;
          v144 = v109;
          v43 = v152;
          v40 = v151;
        }
        memcpy_0((char *)v3 + v6, v40, v42);
        v45 = v6;
        v146 = v43;
        v6 = v43;
        if ( v43 >= v45 )
        {
          if ( v5 <= v43 )
            v5 = v43;
          v12 = 0;
          Size = v5;
          goto LABEL_79;
        }
        v12 = -1073741675;
      }
LABEL_310:
      v85 = 1261;
      goto LABEL_180;
    }
LABEL_81:
    v46 = v6 + 2;
    if ( v6 + 2 < v6 )
    {
      v12 = -1073741811;
      goto LABEL_319;
    }
    if ( v46 > v4 )
    {
      v112 = v46 + v36 - 1;
      if ( v112 < v46 )
      {
        v12 = -1073741675;
        goto LABEL_87;
      }
      v113 = ~(v36 - 1) & v112;
      if ( v3 )
      {
        v115 = RtlReAllocateHeap(Heap, 0, v3, v113);
      }
      else
      {
        v114 = RtlAllocateHeap(Heap, 0, v113);
        v115 = v114;
        if ( v114 )
          memset_0(v114, 0, v113);
      }
      if ( !v115 )
      {
        v12 = -1073741801;
        goto LABEL_87;
      }
      v3 = v115;
      P = v115;
      v4 = v113;
      v144 = v113;
    }
    *(_WORD *)((char *)v3 + v6) = asc_1804A6F6C[0];
    v47 = v6;
    v146 = v6 + 2;
    v6 += 2LL;
    if ( v46 < v47 )
    {
      v12 = -1073741675;
LABEL_319:
      v85 = 1263;
      goto LABEL_180;
    }
    v12 = 0;
    if ( v5 <= v46 )
      v5 = v46;
    Size = v5;
LABEL_87:
    if ( v12 < 0 )
      goto LABEL_319;
    v48 = -1LL;
    do
      ++v48;
    while ( *((_WORD *)Src + v48) );
    v49 = 2 * v48;
    if ( !v49 )
      goto LABEL_98;
    v50 = v6 + v49;
    v151 = (wchar_t *)(v6 + v49);
    if ( v6 + v49 < v6 )
    {
      v12 = -1073741811;
      goto LABEL_313;
    }
    v51 = v6 + v49;
    if ( v50 > v4 )
    {
      v116 = v51 + v145 - 1;
      if ( v116 < v51 )
      {
        v12 = -1073741675;
        goto LABEL_97;
      }
      v117 = ~(v145 - 1) & v116;
      if ( v3 )
      {
        v119 = RtlReAllocateHeap(Heap, 0, v3, v117);
      }
      else
      {
        v118 = RtlAllocateHeap(Heap, 0, v117);
        v119 = v118;
        if ( v118 )
          memset_0(v118, 0, v117);
      }
      if ( !v119 )
      {
        v12 = -1073741801;
        goto LABEL_97;
      }
      v3 = v119;
      P = v119;
      v4 = v117;
      v144 = v117;
      v50 = (size_t)v151;
    }
    memcpy_0((char *)v3 + v6, Src, v49);
    v52 = v6;
    v146 = v50;
    v6 = v50;
    if ( v50 < v52 )
    {
      v12 = -1073741675;
LABEL_313:
      v85 = 1265;
      goto LABEL_180;
    }
    if ( v5 <= v50 )
      v5 = v50;
    v12 = 0;
    Size = v5;
LABEL_97:
    if ( v12 < 0 )
      goto LABEL_313;
LABEL_98:
    if ( Src )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
      v53 = HeapHandle;
      v3 = P;
      v6 = v146;
      v4 = v144;
      v5 = Size;
      Heap = HeapHandle;
    }
    else
    {
      v53 = Heap;
    }
    v54 = v6 + 2;
    Src = 0LL;
    if ( v6 + 2 < v6 )
    {
      v12 = -1073741811;
LABEL_316:
      v85 = 1272;
LABEL_180:
      AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v85, (unsigned int)"Out of memory");
LABEL_182:
      v63 = Heap;
      goto LABEL_186;
    }
    if ( v54 <= v4 )
      goto LABEL_102;
    v120 = v54 + v145 - 1;
    if ( v120 >= v54 )
    {
      v121 = ~(v145 - 1) & v120;
      if ( v3 )
      {
        v123 = RtlReAllocateHeap(v53, 0, v3, v121);
      }
      else
      {
        v122 = RtlAllocateHeap(v53, 0, v121);
        v123 = v122;
        if ( v122 )
          memset_0(v122, 0, v121);
      }
      if ( v123 )
      {
        v3 = v123;
        P = v123;
        v4 = v121;
        v144 = v121;
LABEL_102:
        *(_WORD *)((char *)v3 + v6) = 0;
        v55 = v6;
        v146 = v6 + 2;
        v6 += 2LL;
        if ( v54 < v55 )
        {
          v12 = -1073741675;
          goto LABEL_316;
        }
        v12 = 0;
        if ( v5 <= v54 )
          v5 = v54;
        Size = v5;
        goto LABEL_106;
      }
      v12 = -1073741801;
    }
    else
    {
      v12 = -1073741675;
    }
LABEL_106:
    if ( v12 < 0 )
      goto LABEL_316;
    v38 = v156;
LABEL_108:
    ++v38;
    v37 = v149 + 1;
    v156 = v38;
    ++v149;
    if ( v38 >= 4 )
      break;
    v36 = v145;
  }
  ZwClose(Handle);
  Handle = 0LL;
  v56 = Size;
  v57 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
  v141 = v57;
  v58 = v57;
  if ( !v57 )
  {
    v124 = 1287;
    goto LABEL_322;
  }
  v3 = P;
  memcpy_0(v57, P, Size);
  v59 = AslRegistryOpenKey(&Handle);
  v12 = v59;
  if ( v59 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1297, (unsigned int)"Failed to open reg key [%x]", v59);
LABEL_156:
    v63 = HeapHandle;
    goto LABEL_157;
  }
  v60 = v146;
  v61 = 0LL;
  v62 = 0;
  v157 = 0;
  v63 = HeapHandle;
  Heap = HeapHandle;
  v149 = 0LL;
  while ( 2 )
  {
    v64 = 2LL * (_QWORD)v61;
    if ( (int)AslRegistryGetStringExpand(
                (wchar_t **)&Src,
                (__int64)Handle,
                (__int64)off_180462EE8[2 * (_QWORD)v61],
                (__int64)v58) < 0 )
      goto LABEL_153;
    v65 = off_180462EF0[v64];
    v66 = -1LL;
    v151 = v65;
    do
      ++v66;
    while ( v65[v66] );
    v67 = 2 * v66;
    if ( !v67 )
      goto LABEL_125;
    v68 = v60 + v67;
    if ( v60 + v67 < v60 )
    {
      v12 = -1073741811;
      goto LABEL_363;
    }
    if ( v68 <= v144 )
      goto LABEL_119;
    v125 = v68 + v145 - 1;
    if ( v125 < v68 )
    {
      v12 = -1073741675;
      goto LABEL_123;
    }
    v126 = ~(v145 - 1) & v125;
    if ( v3 )
    {
      v128 = RtlReAllocateHeap(Heap, 0, v3, ~(v145 - 1) & v125);
    }
    else
    {
      v127 = RtlAllocateHeap(Heap, 0, ~(v145 - 1) & v125);
      v128 = v127;
      if ( v127 )
        memset_0(v127, 0, v126);
    }
    if ( !v128 )
    {
      v12 = -1073741801;
      goto LABEL_123;
    }
    v3 = v128;
    P = v128;
    v144 = v126;
    v65 = v151;
LABEL_119:
    memcpy_0((char *)v3 + v60, v65, v67);
    v69 = v60;
    v146 = v60 + v67;
    v60 += v67;
    if ( v68 < v69 )
    {
      v12 = -1073741675;
LABEL_363:
      v85 = 1310;
      goto LABEL_180;
    }
    if ( v56 <= v68 )
      v56 = v68;
    v12 = 0;
    Size = v56;
LABEL_123:
    if ( v12 < 0 )
      goto LABEL_363;
    v63 = Heap;
LABEL_125:
    v70 = v60 + 2;
    if ( v60 + 2 < v60 )
    {
      v12 = -1073741811;
      goto LABEL_184;
    }
    if ( v70 <= v144 )
      goto LABEL_127;
    v72 = v145;
    v129 = v70 + v145 - 1;
    if ( v129 >= v70 )
    {
      v130 = ~(v145 - 1) & v129;
      if ( v3 )
      {
        v132 = RtlReAllocateHeap(v63, 0, v3, ~(v145 - 1) & v129);
      }
      else
      {
        v131 = RtlAllocateHeap(v63, 0, ~(v145 - 1) & v129);
        v132 = v131;
        if ( v131 )
          memset_0(v131, 0, v130);
      }
      if ( !v132 )
      {
        v12 = -1073741801;
LABEL_131:
        v72 = v145;
        goto LABEL_132;
      }
      v3 = v132;
      P = v132;
      v144 = v130;
LABEL_127:
      *(_WORD *)((char *)v3 + v60) = asc_1804A6F6C[0];
      v71 = v60;
      v146 = v60 + 2;
      v60 += 2LL;
      if ( v70 >= v71 )
      {
        v12 = 0;
        if ( v56 <= v70 )
          v56 = v70;
        Size = v56;
        goto LABEL_131;
      }
      v12 = -1073741675;
LABEL_184:
      v86 = 1312;
      goto LABEL_185;
    }
    v12 = -1073741675;
LABEL_132:
    if ( v12 < 0 )
      goto LABEL_184;
    v73 = -1LL;
    do
      ++v73;
    while ( *((_WORD *)Src + v73) );
    v74 = 2 * v73;
    if ( !v74 )
      goto LABEL_143;
    v75 = v60 + v74;
    if ( v60 + v74 < v60 )
    {
      v12 = -1073741811;
      goto LABEL_179;
    }
    if ( v75 <= v144 )
      goto LABEL_138;
    v133 = v75 + v72 - 1;
    if ( v133 >= v75 )
    {
      v134 = ~(v72 - 1) & v133;
      if ( v3 )
      {
        v136 = RtlReAllocateHeap(Heap, 0, v3, ~(v72 - 1) & v133);
      }
      else
      {
        v135 = RtlAllocateHeap(Heap, 0, ~(v72 - 1) & v133);
        v136 = v135;
        if ( v135 )
          memset_0(v135, 0, v134);
      }
      if ( !v136 )
      {
        v12 = -1073741801;
        goto LABEL_142;
      }
      v3 = v136;
      P = v136;
      v144 = v134;
LABEL_138:
      memcpy_0((char *)v3 + v60, Src, v74);
      v76 = v60;
      v146 = v60 + v74;
      v60 += v74;
      if ( v75 >= v76 )
      {
        if ( v56 <= v75 )
          v56 = v75;
        v12 = 0;
        Size = v56;
        goto LABEL_142;
      }
      v12 = -1073741675;
LABEL_179:
      v85 = 1314;
      goto LABEL_180;
    }
    v12 = -1073741675;
LABEL_142:
    if ( v12 < 0 )
      goto LABEL_179;
LABEL_143:
    if ( Src )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
      v63 = HeapHandle;
      v3 = P;
      v60 = v146;
      v56 = Size;
      Heap = HeapHandle;
    }
    else
    {
      v63 = Heap;
    }
    v77 = v60 + 2;
    Src = 0LL;
    if ( v60 + 2 >= v60 )
    {
      if ( v77 <= v144 )
        goto LABEL_147;
      v137 = v77 + v145 - 1;
      if ( v137 >= v77 )
      {
        v138 = ~(v145 - 1) & v137;
        if ( v3 )
        {
          v140 = RtlReAllocateHeap(v63, 0, v3, ~(v145 - 1) & v137);
        }
        else
        {
          v139 = RtlAllocateHeap(v63, 0, ~(v145 - 1) & v137);
          v140 = v139;
          if ( v139 )
            memset_0(v139, 0, v138);
        }
        if ( v140 )
        {
          v3 = v140;
          P = v140;
          v144 = v138;
LABEL_147:
          *(_WORD *)((char *)v3 + v60) = 0;
          v78 = v60;
          v146 = v60 + 2;
          v60 += 2LL;
          if ( v77 < v78 )
          {
            v12 = -1073741675;
            goto LABEL_367;
          }
          v12 = 0;
          if ( v56 <= v77 )
            v56 = v77;
          Size = v56;
        }
        else
        {
          v12 = -1073741801;
        }
      }
      else
      {
        v12 = -1073741675;
      }
      if ( v12 < 0 )
        goto LABEL_367;
      v62 = v157;
      v58 = v141;
LABEL_153:
      ++v62;
      v61 = v149 + 1;
      v157 = v62;
      ++v149;
      if ( v62 < 2 )
        continue;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
      v79 = Size + 2;
      v80 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
      v58 = v80;
      if ( v80 )
      {
        v3 = P;
        memcpy_0(v80, P, Size);
        *a1 = v58;
        v58 = 0LL;
        *a2 = v79 >> 1;
        v12 = 0;
        goto LABEL_156;
      }
      v124 = 1336;
LABEL_322:
      v12 = -1073741801;
      AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v124, (unsigned int)"Out of memory");
LABEL_370:
      v3 = P;
      goto LABEL_156;
    }
    break;
  }
  v12 = -1073741811;
LABEL_367:
  v86 = 1321;
LABEL_185:
  AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v86, (unsigned int)"Out of memory");
LABEL_186:
  v58 = v141;
LABEL_157:
  if ( v3 )
    RtlFreeHeap(v63, 0, v3);
  if ( Src )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  if ( v58 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
  if ( Handle )
    ZwClose(Handle);
  return (unsigned int)v12;
}
