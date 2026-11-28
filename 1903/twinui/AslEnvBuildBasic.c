/*
 * XREFs of AslEnvBuildBasic @ 0x18004F46C
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18004E850 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     RtlDownlevelGetNtSystemRoot @ 0x180012500 (RtlDownlevelGetNtSystemRoot.c)
 *     AslRegistryGetStringExpand @ 0x18004EAE4 (AslRegistryGetStringExpand.c)
 *     AslRegistryGetString @ 0x18004FD20 (AslRegistryGetString.c)
 *     AslRegistryOpenKey @ 0x18005003C (AslRegistryOpenKey.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     AslLogCallPrintf @ 0x18044727C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvBuildBasic(wchar_t **EnvironmentOut, unsigned __int64 *EnvironmentCchOut)
{
  int v2; // ebx
  unsigned __int64 GrowBy; // r14
  unsigned __int64 Size; // r15
  unsigned __int64 Position; // rsi
  void *ProcessHeap; // r13
  char *Heap; // rax
  char *Buffer; // rdi
  size_t v9; // r14
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r14
  const wchar_t **p_EnvValueName; // rbx
  unsigned int v13; // r13d
  _WORD *v14; // rax
  __int64 v15; // r13
  size_t v16; // r13
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rcx
  __int64 v20; // r13
  size_t v21; // r13
  unsigned __int64 v22; // rax
  void *v23; // rcx
  unsigned __int64 v24; // r13
  size_t v25; // r12
  wchar_t *v26; // rax
  wchar_t *v27; // rsi
  int v28; // eax
  unsigned __int64 v29; // r13
  const wchar_t **v30; // rbx
  unsigned int v31; // esi
  void *v32; // r15
  _WORD *v33; // rax
  __int64 v34; // rsi
  size_t v35; // rsi
  unsigned __int64 v36; // r12
  bool v37; // cc
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rcx
  __int64 v40; // rsi
  size_t v41; // rsi
  unsigned __int64 v42; // r12
  unsigned __int64 v43; // rax
  void *v44; // rcx
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // rdi
  unsigned __int64 v47; // rbx
  wchar_t *v48; // rax
  size_t v49; // r8
  const wchar_t *NtSystemRoot; // rbx
  const wchar_t *v52; // rax
  __int64 v53; // r14
  size_t v54; // r14
  unsigned __int64 v55; // r13
  unsigned __int64 v56; // r14
  unsigned __int64 v57; // r13
  unsigned __int64 v58; // r14
  const wchar_t *v59; // rax
  unsigned __int64 v60; // r14
  unsigned __int64 v61; // r14
  unsigned __int64 v62; // r14
  const wchar_t *v63; // rbx
  const wchar_t *v64; // rax
  __int64 v65; // r14
  unsigned __int64 v66; // rax
  unsigned __int64 Capacity; // r12
  unsigned __int64 v68; // r8
  __int64 v69; // rax
  size_t v70; // rbx
  char *v71; // rax
  char *v72; // r14
  unsigned __int64 v73; // rbx
  SIZE_T v74; // rbx
  char *v75; // rax
  unsigned __int64 v76; // rbx
  SIZE_T v77; // rbx
  char *v78; // rax
  char *v79; // r13
  unsigned __int64 v80; // rbx
  SIZE_T v81; // rbx
  char *v82; // rax
  char *v83; // r13
  unsigned __int64 v84; // rbx
  SIZE_T v85; // rbx
  char *v86; // rax
  char *v87; // r13
  unsigned __int64 v88; // rbx
  SIZE_T v89; // rbx
  char *v90; // rax
  char *v91; // r13
  unsigned __int64 v92; // rbx
  SIZE_T v93; // rbx
  char *v94; // rax
  char *v95; // r13
  unsigned __int64 v96; // rbx
  SIZE_T v97; // rbx
  char *v98; // rax
  unsigned __int64 v99; // rbx
  SIZE_T v100; // rbx
  char *v101; // rax
  char *v102; // r13
  unsigned __int64 v103; // rbx
  SIZE_T v104; // rbx
  const wchar_t **v105; // rax
  unsigned __int64 v106; // rbx
  SIZE_T v107; // rbx
  char *v108; // rax
  unsigned __int64 v109; // rcx
  SIZE_T v110; // rbx
  char *v111; // rax
  unsigned __int64 v112; // rbx
  SIZE_T v113; // rbx
  char *v114; // rax
  unsigned __int64 v115; // r8
  unsigned __int64 v116; // rbx
  SIZE_T v117; // rbx
  char *v118; // rax
  char *v119; // r15
  unsigned __int64 v120; // rbx
  SIZE_T v121; // rbx
  char *v122; // rax
  char *v123; // r15
  unsigned __int64 v124; // rbx
  SIZE_T v125; // rbx
  char *v126; // rax
  char *v127; // r15
  unsigned __int64 v128; // rbx
  SIZE_T v129; // rbx
  char *v130; // rax
  char *v131; // r15
  wchar_t *Environment; // [rsp+30h] [rbp-59h]
  _RTL_MEMORY_STREAM MemoryStream; // [rsp+38h] [rbp-51h] BYREF
  wchar_t *ValueData; // [rsp+68h] [rbp-21h] BYREF
  const wchar_t **v135; // [rsp+70h] [rbp-19h]
  unsigned __int64 v136; // [rsp+78h] [rbp-11h]
  const wchar_t **v137; // [rsp+80h] [rbp-9h]
  void *KeyHandle; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int64 v139; // [rsp+90h] [rbp+7h]
  unsigned int v142; // [rsp+100h] [rbp+77h]
  unsigned int v143; // [rsp+100h] [rbp+77h]
  const wchar_t *v144; // [rsp+100h] [rbp+77h]
  char *v145; // [rsp+100h] [rbp+77h]
  char *v146; // [rsp+100h] [rbp+77h]
  PVOID HeapHandle; // [rsp+108h] [rbp+7Fh]

  v2 = 0;
  GrowBy = 1024LL;
  KeyHandle = 0LL;
  ValueData = 0LL;
  Size = 0LL;
  Environment = 0LL;
  Position = 0LL;
  MemoryStream.Size = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  HeapHandle = ProcessHeap;
  MemoryStream.HeapHandle = ProcessHeap;
  MemoryStream.GrowBy = 1024LL;
  MemoryStream.Position = 0LL;
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 0x400uLL);
  Buffer = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x400uLL);
    MemoryStream.Buffer = Buffer;
    Capacity = 1024LL;
    MemoryStream.Capacity = 1024LL;
    v66 = 1024LL;
  }
  else
  {
    v2 = -1073741801;
    memset_0(&MemoryStream, 0, sizeof(MemoryStream));
    ProcessHeap = MemoryStream.HeapHandle;
    Buffer = (char *)MemoryStream.Buffer;
    v66 = 0LL;
    Position = MemoryStream.Position;
    Capacity = MemoryStream.Capacity;
    Size = MemoryStream.Size;
    GrowBy = MemoryStream.GrowBy;
    HeapHandle = MemoryStream.HeapHandle;
  }
  if ( v2 < 0 )
  {
    v68 = 1185LL;
    goto LABEL_353;
  }
  if ( v66 < 0x16 )
  {
    if ( GrowBy + 21 < 0x16 )
    {
      v2 = -1073741675;
      goto LABEL_110;
    }
    v69 = ~(GrowBy - 1);
    v70 = v69 & (GrowBy + 21);
    if ( Buffer )
    {
      v72 = (char *)RtlReAllocateHeap(ProcessHeap, 0, Buffer, v69 & (GrowBy + 21));
    }
    else
    {
      v71 = (char *)RtlAllocateHeap(ProcessHeap, 0, v69 & (GrowBy + 21));
      v72 = v71;
      if ( v71 )
        memset_0(v71, 0, v70);
    }
    if ( !v72 )
    {
      v2 = -1073741801;
      goto LABEL_110;
    }
    Buffer = v72;
    MemoryStream.Buffer = v72;
    Capacity = v70;
    MemoryStream.Capacity = v70;
  }
  v2 = 0;
  *(_OWORD *)&Buffer[Position] = *(_OWORD *)L"SystemRoot=";
  *(_DWORD *)&Buffer[Position + 16] = *(_DWORD *)L"ot=";
  *(_WORD *)&Buffer[Position + 20] = aSystemroot_0[10];
  Position = 22LL;
  MemoryStream.Position = 22LL;
  if ( Size <= 0x16 )
    Size = 22LL;
  MemoryStream.Size = Size;
LABEL_110:
  if ( v2 < 0 )
  {
    v68 = 1193LL;
    goto LABEL_353;
  }
  NtSystemRoot = RtlDownlevelGetNtSystemRoot();
  v52 = RtlDownlevelGetNtSystemRoot();
  v53 = -1LL;
  v137 = (const wchar_t **)v52;
  do
    ++v53;
  while ( NtSystemRoot[v53] );
  v54 = 2 * v53;
  if ( v54 )
  {
    v55 = Position + v54;
    if ( Position + v54 < Position )
    {
      v2 = -1073741811;
      goto LABEL_179;
    }
    if ( v55 > Capacity )
    {
      v73 = v55 + MemoryStream.GrowBy - 1;
      if ( v73 < v55 )
      {
        v2 = -1073741675;
        goto LABEL_119;
      }
      v74 = ~(MemoryStream.GrowBy - 1) & v73;
      if ( Buffer )
      {
        v75 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v74);
      }
      else
      {
        v75 = (char *)RtlAllocateHeap(HeapHandle, 0, v74);
        v145 = v75;
        if ( v75 )
        {
          memset_0(v75, 0, v74);
          v75 = v145;
        }
      }
      if ( !v75 )
      {
        v2 = -1073741801;
        goto LABEL_119;
      }
      Buffer = v75;
      MemoryStream.Buffer = v75;
      Capacity = v74;
      MemoryStream.Capacity = v74;
      v52 = (const wchar_t *)v137;
    }
    memcpy_0(&Buffer[Position], v52, v54);
    MemoryStream.Position = Position + v54;
    Position += v54;
    if ( Size <= v55 )
      Size = v55;
    v2 = 0;
    MemoryStream.Size = Size;
LABEL_119:
    if ( v2 >= 0 )
      goto LABEL_120;
LABEL_179:
    v68 = 1195LL;
    goto LABEL_353;
  }
LABEL_120:
  v56 = Position + 2;
  if ( Position + 2 < Position )
  {
    v2 = -1073741811;
    goto LABEL_352;
  }
  if ( v56 <= Capacity )
    goto LABEL_122;
  v57 = MemoryStream.GrowBy;
  v76 = v56 + MemoryStream.GrowBy - 1;
  if ( v76 >= v56 )
  {
    v77 = ~(MemoryStream.GrowBy - 1) & v76;
    if ( Buffer )
    {
      v79 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v77);
    }
    else
    {
      v78 = (char *)RtlAllocateHeap(HeapHandle, 0, v77);
      v79 = v78;
      if ( v78 )
        memset_0(v78, 0, v77);
    }
    if ( !v79 )
    {
      v2 = -1073741801;
LABEL_125:
      v57 = MemoryStream.GrowBy;
      goto LABEL_126;
    }
    Buffer = v79;
    MemoryStream.Buffer = v79;
    Capacity = v77;
    MemoryStream.Capacity = v77;
LABEL_122:
    *(_WORD *)&Buffer[Position] = 0;
    v2 = 0;
    if ( Size <= v56 )
      Size = Position + 2;
    MemoryStream.Position = Position + 2;
    MemoryStream.Size = Size;
    Position += 2LL;
    goto LABEL_125;
  }
  v2 = -1073741675;
LABEL_126:
  if ( v2 < 0 )
  {
LABEL_352:
    v68 = 1199LL;
    goto LABEL_353;
  }
  v58 = Position + 24;
  if ( Position + 24 < Position )
  {
    v2 = -1073741811;
    goto LABEL_350;
  }
  if ( v58 <= Capacity )
    goto LABEL_129;
  v80 = v58 + v57 - 1;
  if ( v80 >= v58 )
  {
    v81 = ~(v57 - 1) & v80;
    if ( Buffer )
    {
      v83 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v81);
    }
    else
    {
      v82 = (char *)RtlAllocateHeap(HeapHandle, 0, v81);
      v83 = v82;
      if ( v82 )
        memset_0(v82, 0, v81);
    }
    if ( !v83 )
    {
      v2 = -1073741801;
LABEL_132:
      v57 = MemoryStream.GrowBy;
      goto LABEL_133;
    }
    Buffer = v83;
    MemoryStream.Buffer = v83;
    Capacity = v81;
    MemoryStream.Capacity = v81;
LABEL_129:
    MemoryStream.Position = Position + 24;
    v2 = 0;
    *(_OWORD *)&Buffer[Position] = *(_OWORD *)L"SystemDrive=";
    if ( Size <= v58 )
      Size = Position + 24;
    *(_QWORD *)&Buffer[Position + 16] = *(_QWORD *)L"ive=";
    Position += 24LL;
    MemoryStream.Size = Size;
    goto LABEL_132;
  }
  v2 = -1073741675;
LABEL_133:
  if ( v2 < 0 )
  {
LABEL_350:
    v68 = 1203LL;
    goto LABEL_353;
  }
  v59 = RtlDownlevelGetNtSystemRoot();
  v60 = Position + 4;
  v144 = v59;
  if ( Position + 4 < Position )
  {
    v2 = -1073741811;
    goto LABEL_348;
  }
  if ( v60 <= Capacity )
    goto LABEL_136;
  v84 = v60 + v57 - 1;
  if ( v84 >= v60 )
  {
    v85 = ~(v57 - 1) & v84;
    if ( Buffer )
    {
      v87 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v85);
    }
    else
    {
      v86 = (char *)RtlAllocateHeap(HeapHandle, 0, v85);
      v87 = v86;
      if ( v86 )
        memset_0(v86, 0, v85);
    }
    if ( !v87 )
    {
      v2 = -1073741801;
LABEL_139:
      v57 = MemoryStream.GrowBy;
      goto LABEL_140;
    }
    Buffer = v87;
    MemoryStream.Buffer = v87;
    Capacity = v85;
    MemoryStream.Capacity = v85;
    v59 = v144;
LABEL_136:
    *(_DWORD *)&Buffer[Position] = *(_DWORD *)v59;
    v2 = 0;
    if ( Size <= v60 )
      Size = Position + 4;
    MemoryStream.Position = Position + 4;
    MemoryStream.Size = Size;
    Position += 4LL;
    goto LABEL_139;
  }
  v2 = -1073741675;
LABEL_140:
  if ( v2 < 0 )
  {
LABEL_348:
    v68 = 1207LL;
    goto LABEL_353;
  }
  v61 = Position + 2;
  if ( Position + 2 < Position )
  {
    v2 = -1073741811;
    goto LABEL_346;
  }
  if ( v61 <= Capacity )
    goto LABEL_143;
  v88 = v61 + v57 - 1;
  if ( v88 >= v61 )
  {
    v89 = ~(v57 - 1) & v88;
    if ( Buffer )
    {
      v91 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v89);
    }
    else
    {
      v90 = (char *)RtlAllocateHeap(HeapHandle, 0, v89);
      v91 = v90;
      if ( v90 )
        memset_0(v90, 0, v89);
    }
    if ( !v91 )
    {
      v2 = -1073741801;
LABEL_146:
      v57 = MemoryStream.GrowBy;
      goto LABEL_147;
    }
    Buffer = v91;
    MemoryStream.Buffer = v91;
    Capacity = v89;
    MemoryStream.Capacity = v89;
LABEL_143:
    *(_WORD *)&Buffer[Position] = 0;
    v2 = 0;
    if ( Size <= v61 )
      Size = Position + 2;
    MemoryStream.Position = Position + 2;
    MemoryStream.Size = Size;
    Position += 2LL;
    goto LABEL_146;
  }
  v2 = -1073741675;
LABEL_147:
  if ( v2 < 0 )
  {
LABEL_346:
    v68 = 1213LL;
    goto LABEL_353;
  }
  v62 = Position + 14;
  if ( Position + 14 < Position )
  {
    v2 = -1073741811;
    goto LABEL_344;
  }
  if ( v62 > Capacity )
  {
    v92 = v62 + v57 - 1;
    if ( v92 < v62 )
    {
      v2 = -1073741675;
      goto LABEL_153;
    }
    v93 = ~(v57 - 1) & v92;
    if ( Buffer )
    {
      v95 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v93);
    }
    else
    {
      v94 = (char *)RtlAllocateHeap(HeapHandle, 0, v93);
      v95 = v94;
      if ( v94 )
        memset_0(v94, 0, v93);
    }
    if ( !v95 )
    {
      v2 = -1073741801;
      goto LABEL_153;
    }
    Buffer = v95;
    MemoryStream.Buffer = v95;
    Capacity = v93;
    MemoryStream.Capacity = v93;
  }
  *(_QWORD *)&Buffer[Position] = *(_QWORD *)L"WinDir=";
  v2 = 0;
  if ( Size <= v62 )
    Size = Position + 14;
  *(_DWORD *)&Buffer[Position + 8] = *(_DWORD *)L"ir=";
  *(_WORD *)&Buffer[Position + 12] = aWindir_0[6];
  Position += 14LL;
  MemoryStream.Position = v62;
  MemoryStream.Size = Size;
LABEL_153:
  if ( v2 < 0 )
  {
LABEL_344:
    v68 = 1217LL;
    goto LABEL_353;
  }
  v63 = RtlDownlevelGetNtSystemRoot();
  v64 = RtlDownlevelGetNtSystemRoot();
  v65 = -1LL;
  v137 = (const wchar_t **)v64;
  do
    ++v65;
  while ( v63[v65] );
  v9 = 2 * v65;
  if ( v9 )
  {
    v10 = Position + v9;
    if ( Position + v9 < Position )
    {
      v2 = -1073741811;
      goto LABEL_235;
    }
    if ( v10 > Capacity )
    {
      v96 = v10 + MemoryStream.GrowBy - 1;
      if ( v96 < v10 )
      {
        v2 = -1073741675;
        goto LABEL_9;
      }
      v97 = ~(MemoryStream.GrowBy - 1) & v96;
      if ( Buffer )
      {
        v98 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v97);
      }
      else
      {
        v98 = (char *)RtlAllocateHeap(HeapHandle, 0, v97);
        v146 = v98;
        if ( v98 )
        {
          memset_0(v98, 0, v97);
          v98 = v146;
        }
      }
      if ( !v98 )
      {
        v2 = -1073741801;
        goto LABEL_9;
      }
      Buffer = v98;
      MemoryStream.Buffer = v98;
      Capacity = v97;
      MemoryStream.Capacity = v97;
      v64 = (const wchar_t *)v137;
    }
    memcpy_0(&Buffer[Position], v64, v9);
    MemoryStream.Position = Position + v9;
    Position += v9;
    if ( Size <= v10 )
      Size = v10;
    v2 = 0;
    MemoryStream.Size = Size;
LABEL_9:
    if ( v2 >= 0 )
      goto LABEL_10;
LABEL_235:
    v68 = 1219LL;
    goto LABEL_353;
  }
LABEL_10:
  v11 = Position + 2;
  if ( Position + 2 < Position )
  {
    v2 = -1073741811;
    goto LABEL_342;
  }
  if ( v11 > Capacity )
  {
    v99 = v11 + MemoryStream.GrowBy - 1;
    if ( v99 < v11 )
    {
      v2 = -1073741675;
      goto LABEL_15;
    }
    v100 = ~(MemoryStream.GrowBy - 1) & v99;
    if ( Buffer )
    {
      v102 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v100);
    }
    else
    {
      v101 = (char *)RtlAllocateHeap(HeapHandle, 0, v100);
      v102 = v101;
      if ( v101 )
        memset_0(v101, 0, v100);
    }
    if ( !v102 )
    {
      v2 = -1073741801;
      goto LABEL_15;
    }
    Buffer = v102;
    MemoryStream.Buffer = v102;
    Capacity = v100;
    MemoryStream.Capacity = v100;
  }
  *(_WORD *)&Buffer[Position] = 0;
  v2 = 0;
  if ( Size <= v11 )
    Size = Position + 2;
  MemoryStream.Position = Position + 2;
  MemoryStream.Size = Size;
  Position += 2LL;
LABEL_15:
  if ( v2 < 0 )
  {
LABEL_342:
    v68 = 1223LL;
    goto LABEL_353;
  }
  v2 = AslRegistryOpenKey(&KeyHandle, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion", 1u);
  if ( v2 < 0 )
  {
    AslLogCallPrintf(1u, "AslEnvBuildBasic", 0x4D3uLL, "Failed to open reg key [%x]", v2);
    goto LABEL_354;
  }
  p_EnvValueName = &RegValueToEnvMap1[0].EnvValueName;
  v142 = 0;
  v135 = &RegValueToEnvMap1[0].EnvValueName;
  v13 = 0;
  do
  {
    if ( AslRegistryGetString(&ValueData, KeyHandle, *(p_EnvValueName - 1)) < 0 )
      goto LABEL_53;
    v14 = *p_EnvValueName;
    v15 = -1LL;
    v139 = (unsigned __int64)*p_EnvValueName;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15;
    if ( v16 )
    {
      v17 = Position + v16;
      v136 = Position + v16;
      if ( Position + v16 < Position )
      {
        v2 = -1073741811;
LABEL_284:
        v68 = 1245LL;
        goto LABEL_353;
      }
      if ( v17 > Capacity )
      {
        v103 = v17 + MemoryStream.GrowBy - 1;
        if ( v103 < v17 )
        {
          v2 = -1073741675;
          goto LABEL_27;
        }
        v104 = ~(MemoryStream.GrowBy - 1) & v103;
        if ( Buffer )
        {
          v105 = (const wchar_t **)RtlReAllocateHeap(HeapHandle, 0, Buffer, v104);
        }
        else
        {
          v105 = (const wchar_t **)RtlAllocateHeap(HeapHandle, 0, v104);
          v137 = v105;
          if ( v105 )
          {
            memset_0(v105, 0, v104);
            v105 = v137;
          }
        }
        if ( !v105 )
        {
          v2 = -1073741801;
          goto LABEL_27;
        }
        Buffer = (char *)v105;
        MemoryStream.Buffer = v105;
        Capacity = v104;
        MemoryStream.Capacity = v104;
        v14 = (_WORD *)v139;
      }
      memcpy_0(&Buffer[Position], v14, v16);
      MemoryStream.Position = v136;
      Position = v136;
      if ( Size <= v136 )
        Size = v136;
      v2 = 0;
      MemoryStream.Size = Size;
LABEL_27:
      if ( v2 < 0 )
        goto LABEL_284;
    }
    v18 = Position + 2;
    if ( Position + 2 < Position )
    {
      v2 = -1073741811;
LABEL_292:
      v68 = 1247LL;
      goto LABEL_353;
    }
    if ( v18 <= Capacity )
      goto LABEL_30;
    v19 = MemoryStream.GrowBy;
    v106 = MemoryStream.GrowBy - 1 + v18;
    if ( v106 >= v18 )
    {
      v107 = ~(MemoryStream.GrowBy - 1) & v106;
      if ( Buffer )
      {
        v108 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v107);
      }
      else
      {
        v108 = (char *)RtlAllocateHeap(HeapHandle, 0, v107);
        v136 = (unsigned __int64)v108;
        if ( v108 )
        {
          memset_0(v108, 0, v107);
          v108 = (char *)v136;
        }
      }
      if ( v108 )
      {
        Buffer = v108;
        MemoryStream.Buffer = v108;
        Capacity = v107;
        MemoryStream.Capacity = v107;
LABEL_30:
        *(_WORD *)&Buffer[Position] = asc_1804C482C[0];
        v2 = 0;
        if ( Size <= v18 )
          Size = Position + 2;
        MemoryStream.Position = Position + 2;
        MemoryStream.Size = Size;
        Position += 2LL;
      }
      else
      {
        v2 = -1073741801;
      }
      v19 = MemoryStream.GrowBy;
      goto LABEL_34;
    }
    v2 = -1073741675;
LABEL_34:
    if ( v2 < 0 )
      goto LABEL_292;
    v20 = -1LL;
    do
      ++v20;
    while ( ValueData[v20] );
    v21 = 2 * v20;
    if ( !v21 )
      goto LABEL_44;
    v22 = Position + v21;
    v139 = Position + v21;
    if ( Position + v21 < Position )
    {
      v2 = -1073741811;
LABEL_288:
      v68 = 1249LL;
      goto LABEL_353;
    }
    if ( v22 > Capacity )
    {
      v109 = v19 - 1;
      if ( v22 + v109 < v22 )
      {
        v2 = -1073741675;
        goto LABEL_43;
      }
      v110 = ~v109 & (v22 + v109);
      if ( Buffer )
      {
        v111 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v110);
      }
      else
      {
        v111 = (char *)RtlAllocateHeap(HeapHandle, 0, v110);
        v136 = (unsigned __int64)v111;
        if ( v111 )
        {
          memset_0(v111, 0, v110);
          v111 = (char *)v136;
        }
      }
      if ( !v111 )
      {
        v2 = -1073741801;
        goto LABEL_43;
      }
      Buffer = v111;
      MemoryStream.Buffer = v111;
      Capacity = v110;
      MemoryStream.Capacity = v110;
    }
    memcpy_0(&Buffer[Position], ValueData, v21);
    MemoryStream.Position = v139;
    Position = v139;
    if ( Size <= v139 )
      Size = v139;
    v2 = 0;
    MemoryStream.Size = Size;
LABEL_43:
    if ( v2 < 0 )
      goto LABEL_288;
LABEL_44:
    if ( ValueData )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
      v23 = MemoryStream.HeapHandle;
      Buffer = (char *)MemoryStream.Buffer;
      Position = MemoryStream.Position;
      Capacity = MemoryStream.Capacity;
      Size = MemoryStream.Size;
      HeapHandle = MemoryStream.HeapHandle;
    }
    else
    {
      v23 = HeapHandle;
    }
    v24 = Position + 2;
    ValueData = 0LL;
    if ( Position + 2 < Position )
    {
      v2 = -1073741811;
LABEL_290:
      v68 = 1256LL;
LABEL_353:
      AslLogCallPrintf(1u, "AslEnvBuildBasic", v68, "Out of memory");
LABEL_354:
      v32 = HeapHandle;
      goto LABEL_355;
    }
    if ( v24 <= Capacity )
      goto LABEL_48;
    v112 = MemoryStream.GrowBy - 1 + v24;
    if ( v112 < v24 )
    {
      v2 = -1073741675;
    }
    else
    {
      v113 = ~(MemoryStream.GrowBy - 1) & v112;
      if ( Buffer )
      {
        v114 = (char *)RtlReAllocateHeap(v23, 0, Buffer, v113);
      }
      else
      {
        v114 = (char *)RtlAllocateHeap(v23, 0, v113);
        v136 = (unsigned __int64)v114;
        if ( v114 )
        {
          memset_0(v114, 0, v113);
          v114 = (char *)v136;
        }
      }
      if ( v114 )
      {
        Buffer = v114;
        MemoryStream.Buffer = v114;
        Capacity = v113;
        MemoryStream.Capacity = v113;
LABEL_48:
        *(_WORD *)&Buffer[Position] = 0;
        v2 = 0;
        if ( Size <= v24 )
          Size = Position + 2;
        MemoryStream.Position = Position + 2;
        MemoryStream.Size = Size;
        Position += 2LL;
        goto LABEL_51;
      }
      v2 = -1073741801;
    }
LABEL_51:
    if ( v2 < 0 )
      goto LABEL_290;
    p_EnvValueName = v135;
    v13 = v142;
LABEL_53:
    ++v13;
    p_EnvValueName += 2;
    v142 = v13;
    v135 = p_EnvValueName;
  }
  while ( v13 < 4 );
  ZwClose(KeyHandle);
  KeyHandle = 0LL;
  v25 = MemoryStream.Size;
  v135 = (const wchar_t **)MemoryStream.Size;
  v26 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, MemoryStream.Size + 2);
  Environment = v26;
  v27 = v26;
  if ( !v26 )
  {
    v115 = 1271LL;
LABEL_295:
    v2 = -1073741801;
    AslLogCallPrintf(1u, "AslEnvBuildBasic", v115, "Out of memory");
    Buffer = (char *)MemoryStream.Buffer;
    goto LABEL_95;
  }
  Buffer = (char *)MemoryStream.Buffer;
  memcpy_0(v26, MemoryStream.Buffer, v25);
  v28 = AslRegistryOpenKey(
          &KeyHandle,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          1u);
  v2 = v28;
  if ( v28 < 0 )
  {
    AslLogCallPrintf(1u, "AslEnvBuildBasic", 0x501uLL, "Failed to open reg key [%x]", v28);
LABEL_95:
    v32 = MemoryStream.HeapHandle;
    goto $cleanup_9;
  }
  v29 = MemoryStream.Position;
  v30 = &RegValueToEnvMap2[0].EnvValueName;
  v31 = 0;
  v143 = 0;
  v32 = MemoryStream.HeapHandle;
  HeapHandle = MemoryStream.HeapHandle;
  v137 = &RegValueToEnvMap2[0].EnvValueName;
  while ( (int)AslRegistryGetStringExpand(&ValueData, KeyHandle, *(v30 - 1), Environment) < 0 )
  {
LABEL_92:
    ++v31;
    v30 += 2;
    v143 = v31;
    v137 = v30;
    if ( v31 >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Environment);
      v46 = MemoryStream.Size;
      v47 = MemoryStream.Size + 2;
      v48 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, MemoryStream.Size + 2);
      v27 = v48;
      if ( v48 )
      {
        v49 = v46;
        Buffer = (char *)MemoryStream.Buffer;
        memcpy_0(v48, MemoryStream.Buffer, v49);
        *EnvironmentOut = v27;
        v27 = 0LL;
        *EnvironmentCchOut = v47 >> 1;
        v2 = 0;
        goto LABEL_95;
      }
      v115 = 1320LL;
      goto LABEL_295;
    }
  }
  v33 = *v30;
  v34 = -1LL;
  v136 = (unsigned __int64)*v30;
  do
    ++v34;
  while ( v33[v34] );
  v35 = 2 * v34;
  if ( !v35 )
    goto LABEL_67;
  v36 = v35 + v29;
  if ( v35 + v29 >= v29 )
  {
    if ( v36 <= MemoryStream.Capacity )
      goto LABEL_63;
    v116 = v36 + MemoryStream.GrowBy - 1;
    if ( v116 < v36 )
    {
      v2 = -1073741675;
LABEL_306:
      v25 = (size_t)v135;
    }
    else
    {
      v117 = ~(MemoryStream.GrowBy - 1) & v116;
      if ( Buffer )
      {
        v119 = (char *)RtlReAllocateHeap(v32, 0, Buffer, v117);
      }
      else
      {
        v118 = (char *)RtlAllocateHeap(v32, 0, v117);
        v119 = v118;
        if ( v118 )
          memset_0(v118, 0, v117);
      }
      if ( !v119 )
      {
        v2 = -1073741801;
        goto LABEL_306;
      }
      Buffer = v119;
      MemoryStream.Buffer = v119;
      MemoryStream.Capacity = v117;
      v33 = (_WORD *)v136;
LABEL_63:
      memcpy_0(&Buffer[v29], v33, v35);
      v37 = (unsigned __int64)v135 <= v36;
      v29 += v35;
      MemoryStream.Position = v36;
      v25 = (size_t)v135;
      if ( v37 )
        v25 = v29;
      v2 = 0;
      v135 = (const wchar_t **)v25;
      MemoryStream.Size = v25;
    }
    v32 = HeapHandle;
    if ( v2 < 0 )
      goto LABEL_336;
LABEL_67:
    v38 = v29 + 2;
    if ( v29 + 2 < v29 )
    {
      v2 = -1073741811;
LABEL_286:
      v68 = 1296LL;
      goto LABEL_353;
    }
    if ( v38 <= MemoryStream.Capacity )
    {
LABEL_69:
      *(_WORD *)&Buffer[v29] = asc_1804C482C[0];
      v2 = 0;
      if ( v25 <= v38 )
        v25 = v29 + 2;
      MemoryStream.Position = v29 + 2;
      v135 = (const wchar_t **)v25;
      v29 += 2LL;
      MemoryStream.Size = v25;
      goto LABEL_72;
    }
    v39 = MemoryStream.GrowBy;
    v120 = v38 + MemoryStream.GrowBy - 1;
    if ( v120 < v38 )
    {
      v2 = -1073741675;
    }
    else
    {
      v121 = ~(MemoryStream.GrowBy - 1) & v120;
      if ( Buffer )
      {
        v123 = (char *)RtlReAllocateHeap(v32, 0, Buffer, v121);
      }
      else
      {
        v122 = (char *)RtlAllocateHeap(v32, 0, v121);
        v123 = v122;
        if ( v122 )
          memset_0(v122, 0, v121);
      }
      if ( v123 )
      {
        Buffer = v123;
        MemoryStream.Buffer = v123;
        MemoryStream.Capacity = v121;
        goto LABEL_69;
      }
      v2 = -1073741801;
LABEL_72:
      v39 = MemoryStream.GrowBy;
    }
    if ( v2 < 0 )
      goto LABEL_286;
    v40 = -1LL;
    do
      ++v40;
    while ( ValueData[v40] );
    v41 = 2 * v40;
    if ( v41 )
    {
      v42 = v41 + v29;
      if ( v41 + v29 < v29 )
      {
        v2 = -1073741811;
LABEL_338:
        v68 = 1298LL;
        goto LABEL_353;
      }
      if ( v42 > MemoryStream.Capacity )
      {
        v124 = v42 + v39 - 1;
        if ( v124 < v42 )
        {
          v2 = -1073741675;
        }
        else
        {
          v125 = ~(v39 - 1) & v124;
          if ( Buffer )
          {
            v127 = (char *)RtlReAllocateHeap(HeapHandle, 0, Buffer, v125);
          }
          else
          {
            v126 = (char *)RtlAllocateHeap(HeapHandle, 0, v125);
            v127 = v126;
            if ( v126 )
              memset_0(v126, 0, v125);
          }
          if ( v127 )
          {
            Buffer = v127;
            MemoryStream.Buffer = v127;
            MemoryStream.Capacity = v125;
            goto LABEL_79;
          }
          v2 = -1073741801;
        }
      }
      else
      {
LABEL_79:
        memcpy_0(&Buffer[v29], ValueData, v41);
        v43 = (unsigned __int64)v135;
        v29 += v41;
        MemoryStream.Position = v42;
        if ( (unsigned __int64)v135 <= v42 )
          v43 = v42;
        v2 = 0;
        v135 = (const wchar_t **)v43;
        MemoryStream.Size = v43;
      }
      if ( v2 < 0 )
        goto LABEL_338;
    }
    if ( ValueData )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
      v44 = MemoryStream.HeapHandle;
      v25 = MemoryStream.Size;
      Buffer = (char *)MemoryStream.Buffer;
      v29 = MemoryStream.Position;
      HeapHandle = MemoryStream.HeapHandle;
      v135 = (const wchar_t **)MemoryStream.Size;
    }
    else
    {
      v25 = (size_t)v135;
      v44 = HeapHandle;
    }
    v45 = v29 + 2;
    ValueData = 0LL;
    if ( v29 + 2 < v29 )
    {
      v2 = -1073741811;
LABEL_340:
      v68 = 1305LL;
      goto LABEL_353;
    }
    if ( v45 > MemoryStream.Capacity )
    {
      v128 = v45 + MemoryStream.GrowBy - 1;
      if ( v128 < v45 )
      {
        v2 = -1073741675;
      }
      else
      {
        v129 = ~(MemoryStream.GrowBy - 1) & v128;
        if ( Buffer )
        {
          v131 = (char *)RtlReAllocateHeap(v44, 0, Buffer, v129);
        }
        else
        {
          v130 = (char *)RtlAllocateHeap(v44, 0, v129);
          v131 = v130;
          if ( v130 )
            memset_0(v130, 0, v129);
        }
        if ( v131 )
        {
          Buffer = v131;
          MemoryStream.Buffer = v131;
          MemoryStream.Capacity = v129;
          goto LABEL_87;
        }
        v2 = -1073741801;
      }
    }
    else
    {
LABEL_87:
      *(_WORD *)&Buffer[v29] = 0;
      v2 = 0;
      if ( v25 <= v45 )
        v25 = v29 + 2;
      MemoryStream.Position = v29 + 2;
      v135 = (const wchar_t **)v25;
      v29 += 2LL;
      MemoryStream.Size = v25;
    }
    if ( v2 < 0 )
      goto LABEL_340;
    v32 = HeapHandle;
    v30 = v137;
    v31 = v143;
    goto LABEL_92;
  }
  v2 = -1073741811;
LABEL_336:
  AslLogCallPrintf(1u, "AslEnvBuildBasic", 0x50EuLL, "Out of memory");
LABEL_355:
  v27 = Environment;
$cleanup_9:
  if ( Buffer )
    RtlFreeHeap(v32, 0, Buffer);
  if ( ValueData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
  if ( v27 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v2;
}
