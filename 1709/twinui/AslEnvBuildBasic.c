/*
 * XREFs of AslEnvBuildBasic @ 0x180065E88
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x180065C4C (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     AslRegistryGetStringExpand @ 0x180064FC0 (AslRegistryGetStringExpand.c)
 *     AslRegistryGetString @ 0x180066A0C (AslRegistryGetString.c)
 *     AslRegistryOpenKey @ 0x180066D78 (AslRegistryOpenKey.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     AslLogCallPrintf @ 0x18049F3C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvBuildBasic(wchar_t **EnvironmentOut, unsigned __int64 *EnvironmentCchOut)
{
  wchar_t *v2; // r15
  _OWORD *Heap; // rax
  _OWORD *Buffer; // rdi
  unsigned __int64 v5; // r13
  unsigned __int64 Size; // r12
  unsigned __int64 Position; // rsi
  _WORD *v8; // rbx
  __int64 v9; // r14
  size_t v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  int v13; // ebx
  unsigned __int64 v14; // r15
  unsigned __int64 GrowBy; // r8
  unsigned __int64 v16; // r15
  _DWORD *v17; // rax
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r15
  unsigned __int64 Capacity; // r15
  __int64 v22; // r13
  _WORD *v23; // rbx
  const void *v24; // rax
  __int64 v25; // r14
  size_t v26; // r14
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // r13
  unsigned __int64 v30; // rax
  unsigned int v31; // r14d
  unsigned __int64 v32; // rbx
  wchar_t *EnvValueName; // rax
  __int64 v34; // r15
  size_t v35; // r15
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r15
  unsigned __int64 v38; // r8
  __int64 v39; // r14
  size_t v40; // r14
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // r15
  void *v43; // r10
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // r13
  wchar_t *v46; // rax
  int v47; // eax
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rax
  unsigned int v50; // r14d
  void *v51; // r12
  unsigned __int64 v52; // rbx
  const wchar_t *v53; // rax
  __int64 v54; // r15
  size_t v55; // r15
  unsigned __int64 v56; // r12
  unsigned __int64 v57; // r15
  unsigned __int64 v58; // r8
  __int64 v59; // r14
  size_t v60; // r14
  unsigned __int64 v61; // r12
  unsigned __int64 v62; // r15
  unsigned __int64 v63; // rbx
  wchar_t *v64; // rax
  __int64 v66; // r14
  HMODULE Library; // rax
  HMODULE v68; // rbx
  __int64 (*ProcAddress)(void); // rax
  __int64 v70; // r15
  HMODULE v71; // rax
  HMODULE v72; // r14
  __int64 (*v73)(void); // rax
  __int64 v74; // r14
  HMODULE v75; // rax
  HMODULE v76; // rbx
  __int64 (*v77)(void); // rax
  __int64 v78; // r14
  HMODULE v79; // rax
  HMODULE v80; // rbx
  __int64 (*v81)(void); // rax
  HMODULE v82; // rax
  HMODULE v83; // r14
  __int64 (*v84)(void); // rax
  unsigned __int64 v85; // r8
  unsigned __int64 v86; // r8
  unsigned __int64 v87; // r8
  SIZE_T v88; // rbx
  _OWORD *v89; // rax
  _OWORD *v90; // r15
  SIZE_T v91; // rbx
  _OWORD *v92; // rax
  _OWORD *v93; // r14
  SIZE_T v94; // rbx
  _OWORD *v95; // rax
  _OWORD *v96; // r14
  SIZE_T v97; // rbx
  _OWORD *v98; // rax
  _OWORD *v99; // r14
  SIZE_T v100; // rbx
  _OWORD *v101; // rax
  _OWORD *v102; // r14
  SIZE_T v103; // rbx
  _OWORD *v104; // rax
  _OWORD *v105; // r14
  SIZE_T v106; // rbx
  _OWORD *v107; // rax
  _OWORD *v108; // r15
  SIZE_T v109; // rbx
  _OWORD *v110; // rax
  _OWORD *v111; // r14
  unsigned __int64 v112; // rax
  SIZE_T v113; // rbx
  _OWORD *v114; // rax
  _OWORD *v115; // r14
  unsigned __int64 v116; // rax
  SIZE_T v117; // rbx
  _OWORD *v118; // rax
  _OWORD *v119; // r14
  unsigned __int64 v120; // rax
  SIZE_T v121; // rbx
  _OWORD *v122; // rax
  _OWORD *v123; // r15
  unsigned __int64 v124; // rax
  SIZE_T v125; // rbx
  _OWORD *v126; // rax
  _OWORD *v127; // r14
  unsigned __int64 v128; // rax
  size_t v129; // rbx
  _OWORD *v130; // rax
  _OWORD *v131; // r14
  unsigned __int64 v132; // rax
  size_t v133; // rbx
  _OWORD *v134; // rax
  _OWORD *v135; // r14
  unsigned __int64 v136; // rax
  size_t v137; // rbx
  _OWORD *v138; // rax
  _OWORD *v139; // r15
  unsigned __int64 v140; // rax
  size_t v141; // rbx
  _OWORD *v142; // rax
  _OWORD *v143; // r14
  _RTL_MEMORY_STREAM MemoryStream; // [rsp+30h] [rbp-49h] BYREF
  wchar_t *v145; // [rsp+60h] [rbp-19h]
  wchar_t *ValueData; // [rsp+68h] [rbp-11h] BYREF
  void *KeyHandle; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v148; // [rsp+78h] [rbp-1h]
  unsigned __int64 v149; // [rsp+80h] [rbp+7h]
  void *v150; // [rsp+88h] [rbp+Fh]
  void *Src; // [rsp+F0h] [rbp+77h]
  _DWORD *Srca; // [rsp+F0h] [rbp+77h]
  void *Srcb; // [rsp+F0h] [rbp+77h]
  void *Srcc; // [rsp+F0h] [rbp+77h]
  unsigned int Srcd; // [rsp+F0h] [rbp+77h]
  unsigned int Srce; // [rsp+F0h] [rbp+77h]
  PVOID HeapHandle; // [rsp+F8h] [rbp+7Fh]

  KeyHandle = 0LL;
  ValueData = 0LL;
  v2 = 0LL;
  v145 = 0LL;
  MemoryStream.Size = 0LL;
  HeapHandle = NtCurrentPeb()->ProcessHeap;
  MemoryStream.HeapHandle = HeapHandle;
  MemoryStream.GrowBy = 1024LL;
  MemoryStream.Position = 0LL;
  Heap = RtlAllocateHeap(HeapHandle, 0, 0x400uLL);
  Buffer = Heap;
  if ( !Heap )
  {
    memset_0(&MemoryStream, 0, sizeof(MemoryStream));
    v13 = -1073741801;
    v85 = 1181LL;
LABEL_184:
    AslLogCallPrintf(1u, "AslEnvBuildBasic", v85, "Out of memory");
    Buffer = MemoryStream.Buffer;
LABEL_147:
    v51 = MemoryStream.HeapHandle;
    goto $cleanup_10;
  }
  memset_0(Heap, 0, 0x400uLL);
  MemoryStream.Buffer = Buffer;
  v5 = 1024LL;
  MemoryStream.Capacity = 1024LL;
  MemoryStream.Position = 22LL;
  *Buffer = *(_OWORD *)L"SystemRoot=";
  Size = 22LL;
  *((_DWORD *)Buffer + 4) = *(_DWORD *)L"ot=";
  *((_WORD *)Buffer + 10) = aSystemroot_0[10];
  Position = 22LL;
  MemoryStream.Size = 22LL;
  if ( !qword_180630F70 )
  {
    v66 = 2147352624LL;
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v68 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress )
        v66 = ProcAddress();
      FreeLibrary(v68);
    }
    qword_180630F70 = (void *)v66;
  }
  v8 = qword_180630F70;
  if ( !qword_180630F70 )
  {
    v70 = 2147352624LL;
    v71 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v72 = v71;
    if ( v71 )
    {
      v73 = GetProcAddress(v71, "RtlGetNtSystemRoot");
      if ( v73 )
        v70 = v73();
      FreeLibrary(v72);
    }
    qword_180630F70 = (void *)v70;
  }
  Src = qword_180630F70;
  v9 = -1LL;
  do
    ++v9;
  while ( v8[v9] );
  v10 = 2 * v9;
  if ( v10 )
  {
    v11 = v10 + 22;
    v148 = v10 + 22;
    if ( v10 + 22 < 0x16 )
    {
      v13 = -1073741811;
      goto LABEL_195;
    }
    v12 = v10 + 22;
    if ( v11 > 0x400 )
    {
      if ( v11 + MemoryStream.GrowBy - 1 < v12 )
      {
        v13 = -1073741675;
        goto LABEL_12;
      }
      v88 = (v12 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
      if ( Buffer )
      {
        v90 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v88);
      }
      else
      {
        v89 = RtlAllocateHeap(HeapHandle, 0, v88);
        v90 = v89;
        if ( v89 )
          memset_0(v89, 0, v88);
      }
      if ( !v90 )
      {
        v13 = -1073741801;
        goto LABEL_12;
      }
      Buffer = v90;
      MemoryStream.Buffer = v90;
      v5 = v88;
      MemoryStream.Capacity = v88;
    }
    memcpy_0((char *)Buffer + 22, Src, v10);
    Position = v148;
    MemoryStream.Position = v148;
    if ( v148 >= 0x16 )
      Size = v148;
    v13 = 0;
    MemoryStream.Size = Size;
LABEL_12:
    if ( v13 >= 0 )
      goto LABEL_13;
LABEL_195:
    v86 = 1191LL;
    goto LABEL_187;
  }
LABEL_13:
  v14 = Position + 2;
  if ( Position + 2 < Position )
  {
    v13 = -1073741811;
    goto LABEL_206;
  }
  if ( v14 <= v5 )
    goto LABEL_15;
  GrowBy = MemoryStream.GrowBy;
  if ( v14 + MemoryStream.GrowBy - 1 >= v14 )
  {
    v91 = (v14 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
    if ( Buffer )
    {
      v93 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v91);
    }
    else
    {
      v92 = RtlAllocateHeap(HeapHandle, 0, v91);
      v93 = v92;
      if ( v92 )
        memset_0(v92, 0, v91);
    }
    if ( !v93 )
    {
      v13 = -1073741801;
LABEL_18:
      GrowBy = MemoryStream.GrowBy;
      goto LABEL_19;
    }
    Buffer = v93;
    MemoryStream.Buffer = v93;
    v5 = (v14 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
    MemoryStream.Capacity = v5;
LABEL_15:
    *(_WORD *)((char *)Buffer + Position) = 0;
    v13 = 0;
    if ( Size <= v14 )
      Size = Position + 2;
    MemoryStream.Position = Position + 2;
    MemoryStream.Size = Size;
    Position += 2LL;
    goto LABEL_18;
  }
  v13 = -1073741675;
LABEL_19:
  if ( v13 < 0 )
  {
LABEL_206:
    v86 = 1195LL;
    goto LABEL_187;
  }
  v16 = Position + 24;
  if ( Position + 24 < Position )
  {
    v13 = -1073741811;
    goto LABEL_217;
  }
  if ( v16 > v5 )
  {
    if ( GrowBy + Position + 23 < Position + 24 )
    {
      v13 = -1073741675;
      goto LABEL_25;
    }
    v94 = (GrowBy + Position + 23) & ~(GrowBy - 1);
    if ( Buffer )
    {
      v96 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v94);
    }
    else
    {
      v95 = RtlAllocateHeap(HeapHandle, 0, v94);
      v96 = v95;
      if ( v95 )
        memset_0(v95, 0, v94);
    }
    if ( !v96 )
    {
      v13 = -1073741801;
      goto LABEL_25;
    }
    Buffer = v96;
    MemoryStream.Buffer = v96;
    v5 = v94;
    MemoryStream.Capacity = v94;
  }
  MemoryStream.Position = Position + 24;
  v13 = 0;
  *(_OWORD *)((char *)Buffer + Position) = *(_OWORD *)L"SystemDrive=";
  if ( Size <= v16 )
    Size = Position + 24;
  *(_QWORD *)((char *)Buffer + Position + 16) = *(_QWORD *)L"ive=";
  Position += 24LL;
  MemoryStream.Size = Size;
LABEL_25:
  if ( v13 < 0 )
  {
LABEL_217:
    v86 = 1199LL;
    goto LABEL_187;
  }
  if ( !qword_180630F70 )
  {
    v74 = 2147352624LL;
    v75 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v76 = v75;
    if ( v75 )
    {
      v77 = GetProcAddress(v75, "RtlGetNtSystemRoot");
      if ( v77 )
        v74 = v77();
      FreeLibrary(v76);
    }
    qword_180630F70 = (void *)v74;
  }
  v17 = qword_180630F70;
  v18 = Position + 4;
  Srca = qword_180630F70;
  if ( Position + 4 < Position )
  {
    v13 = -1073741811;
    goto LABEL_228;
  }
  if ( v18 <= v5 )
    goto LABEL_29;
  v19 = MemoryStream.GrowBy;
  if ( v18 + MemoryStream.GrowBy - 1 >= v18 )
  {
    v97 = (v18 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
    if ( Buffer )
    {
      v99 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v97);
    }
    else
    {
      v98 = RtlAllocateHeap(HeapHandle, 0, v97);
      v99 = v98;
      if ( v98 )
        memset_0(v98, 0, v97);
    }
    if ( !v99 )
    {
      v13 = -1073741801;
LABEL_32:
      v19 = MemoryStream.GrowBy;
      goto LABEL_33;
    }
    Buffer = v99;
    MemoryStream.Buffer = v99;
    v5 = (v18 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
    MemoryStream.Capacity = v5;
    v17 = Srca;
LABEL_29:
    *(_DWORD *)((char *)Buffer + Position) = *v17;
    v13 = 0;
    if ( Size <= v18 )
      Size = Position + 4;
    MemoryStream.Position = Position + 4;
    MemoryStream.Size = Size;
    Position += 4LL;
    goto LABEL_32;
  }
  v13 = -1073741675;
LABEL_33:
  if ( v13 < 0 )
  {
LABEL_228:
    v86 = 1203LL;
    goto LABEL_187;
  }
  v20 = Position + 2;
  if ( Position + 2 < Position )
  {
    v13 = -1073741811;
    goto LABEL_239;
  }
  if ( v20 <= v5 )
    goto LABEL_36;
  if ( v19 + Position + 1 >= Position + 2 )
  {
    v100 = (v19 + Position + 1) & ~(v19 - 1);
    if ( Buffer )
    {
      v102 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v100);
    }
    else
    {
      v101 = RtlAllocateHeap(HeapHandle, 0, v100);
      v102 = v101;
      if ( v101 )
        memset_0(v101, 0, v100);
    }
    if ( !v102 )
    {
      v13 = -1073741801;
LABEL_39:
      v19 = MemoryStream.GrowBy;
      goto LABEL_40;
    }
    Buffer = v102;
    MemoryStream.Buffer = v102;
    v5 = v100;
    MemoryStream.Capacity = v100;
LABEL_36:
    *(_WORD *)((char *)Buffer + Position) = 0;
    v13 = 0;
    if ( Size <= v20 )
      Size = Position + 2;
    MemoryStream.Position = Position + 2;
    MemoryStream.Size = Size;
    Position += 2LL;
    goto LABEL_39;
  }
  v13 = -1073741675;
LABEL_40:
  if ( v13 < 0 )
  {
LABEL_239:
    v86 = 1209LL;
    goto LABEL_187;
  }
  Srcb = (void *)(Position + 14);
  if ( Position + 14 < Position )
  {
    v13 = -1073741811;
    goto LABEL_250;
  }
  if ( Position + 14 > v5 )
  {
    if ( v19 + Position + 13 >= Position + 14 )
    {
      v103 = (v19 + Position + 13) & ~(v19 - 1);
      if ( Buffer )
      {
        v105 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v103);
      }
      else
      {
        v104 = RtlAllocateHeap(HeapHandle, 0, v103);
        v105 = v104;
        if ( v104 )
          memset_0(v104, 0, v103);
      }
      if ( v105 )
      {
        Buffer = v105;
        MemoryStream.Buffer = v105;
        Capacity = v103;
        MemoryStream.Capacity = v103;
        goto LABEL_44;
      }
      v13 = -1073741801;
    }
    else
    {
      v13 = -1073741675;
    }
    Capacity = MemoryStream.Capacity;
    goto LABEL_47;
  }
  Capacity = MemoryStream.Capacity;
LABEL_44:
  v13 = 0;
  *(_QWORD *)((char *)Buffer + Position) = *(_QWORD *)L"WinDir=";
  *(_DWORD *)((char *)Buffer + Position + 8) = *(_DWORD *)L"ir=";
  *(_WORD *)((char *)Buffer + Position + 12) = aWindir_0[6];
  Position += 14LL;
  MemoryStream.Position = (unsigned __int64)Srcb;
  if ( Size <= (unsigned __int64)Srcb )
    Size = (unsigned __int64)Srcb;
  MemoryStream.Size = Size;
LABEL_47:
  if ( v13 < 0 )
  {
LABEL_250:
    v86 = 1213LL;
    goto LABEL_187;
  }
  v22 = 2147352624LL;
  if ( !qword_180630F70 )
  {
    v78 = 2147352624LL;
    v79 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v80 = v79;
    if ( v79 )
    {
      v81 = GetProcAddress(v79, "RtlGetNtSystemRoot");
      if ( v81 )
        v78 = v81();
      FreeLibrary(v80);
    }
    qword_180630F70 = (void *)v78;
  }
  v23 = qword_180630F70;
  if ( !qword_180630F70 )
  {
    v82 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v83 = v82;
    if ( v82 )
    {
      v84 = GetProcAddress(v82, "RtlGetNtSystemRoot");
      if ( v84 )
        v22 = v84();
      FreeLibrary(v83);
    }
    qword_180630F70 = (void *)v22;
  }
  v24 = qword_180630F70;
  Srcc = qword_180630F70;
  v25 = -1LL;
  do
    ++v25;
  while ( v23[v25] );
  v26 = 2 * v25;
  if ( v26 )
  {
    v27 = Position + v26;
    if ( Position + v26 < Position )
    {
      v13 = -1073741811;
      goto LABEL_262;
    }
    if ( v27 > Capacity )
    {
      if ( v27 + MemoryStream.GrowBy - 1 < v27 )
      {
        v13 = -1073741675;
        goto LABEL_58;
      }
      v106 = (v27 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
      if ( Buffer )
      {
        v108 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v106);
      }
      else
      {
        v107 = RtlAllocateHeap(HeapHandle, 0, v106);
        v108 = v107;
        if ( v107 )
          memset_0(v107, 0, v106);
      }
      if ( !v108 )
      {
        v13 = -1073741801;
        goto LABEL_58;
      }
      Buffer = v108;
      MemoryStream.Buffer = v108;
      MemoryStream.Capacity = (v27 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
      v24 = Srcc;
    }
    memcpy_0((char *)Buffer + Position, v24, v26);
    MemoryStream.Position = Position + v26;
    Position += v26;
    if ( Size <= v27 )
      Size = v27;
    v13 = 0;
    MemoryStream.Size = Size;
LABEL_58:
    if ( v13 >= 0 )
      goto LABEL_59;
LABEL_262:
    v86 = 1215LL;
    goto LABEL_187;
  }
LABEL_59:
  v28 = Position + 2;
  if ( Position + 2 < Position )
  {
    v13 = -1073741811;
    goto LABEL_273;
  }
  v29 = MemoryStream.Capacity;
  if ( v28 > MemoryStream.Capacity )
  {
    if ( v28 + MemoryStream.GrowBy - 1 < v28 )
    {
      v13 = -1073741675;
      goto LABEL_64;
    }
    v109 = (v28 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
    if ( Buffer )
    {
      v111 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v109);
    }
    else
    {
      v110 = RtlAllocateHeap(HeapHandle, 0, v109);
      v111 = v110;
      if ( v110 )
        memset_0(v110, 0, v109);
    }
    if ( !v111 )
    {
      v13 = -1073741801;
      goto LABEL_64;
    }
    Buffer = v111;
    MemoryStream.Buffer = v111;
    v29 = (v28 + MemoryStream.GrowBy - 1) & ~(MemoryStream.GrowBy - 1);
    MemoryStream.Capacity = v29;
  }
  *(_WORD *)((char *)Buffer + Position) = 0;
  v13 = 0;
  if ( Size <= v28 )
    Size = Position + 2;
  MemoryStream.Position = Position + 2;
  MemoryStream.Size = Size;
  Position += 2LL;
LABEL_64:
  if ( v13 < 0 )
  {
LABEL_273:
    v86 = 1219LL;
    goto LABEL_187;
  }
  v13 = AslRegistryOpenKey(&KeyHandle, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion", 1u);
  v30 = 0LL;
  if ( v13 < 0 )
  {
    AslLogCallPrintf(1u, "AslEnvBuildBasic", 0x4CFuLL, "Failed to open reg key [%x]", v13);
    goto LABEL_189;
  }
  v31 = 0;
  Srcd = 0;
  v148 = 0LL;
  while ( 1 )
  {
    v32 = v30;
    if ( AslRegistryGetString(&ValueData, KeyHandle, RegValueToEnvMap1[v30].RegValueName) < 0 )
      goto LABEL_103;
    EnvValueName = (wchar_t *)RegValueToEnvMap1[v32].EnvValueName;
    v150 = EnvValueName;
    v34 = -1LL;
    do
      ++v34;
    while ( EnvValueName[v34] );
    v35 = 2 * v34;
    if ( v35 )
    {
      v36 = Position + v35;
      v149 = Position + v35;
      if ( Position + v35 < Position )
      {
        v13 = -1073741811;
LABEL_323:
        v86 = 1241LL;
        goto LABEL_187;
      }
      if ( v36 > v29 )
      {
        v112 = v36 + MemoryStream.GrowBy - 1;
        if ( v112 < Position + v35 )
        {
          v13 = -1073741675;
          goto LABEL_76;
        }
        v113 = ~(MemoryStream.GrowBy - 1) & v112;
        if ( Buffer )
        {
          v115 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v113);
        }
        else
        {
          v114 = RtlAllocateHeap(HeapHandle, 0, v113);
          v115 = v114;
          if ( v114 )
            memset_0(v114, 0, v113);
        }
        if ( !v115 )
        {
          v13 = -1073741801;
          goto LABEL_76;
        }
        Buffer = v115;
        MemoryStream.Buffer = v115;
        v29 = v113;
        MemoryStream.Capacity = v113;
      }
      memcpy_0((char *)Buffer + Position, v150, v35);
      Position = v149;
      MemoryStream.Position = v149;
      if ( Size <= v149 )
        Size = v149;
      v13 = 0;
      MemoryStream.Size = Size;
LABEL_76:
      if ( v13 < 0 )
        goto LABEL_323;
    }
    v37 = Position + 2;
    if ( Position + 2 < Position )
    {
      v13 = -1073741811;
LABEL_329:
      v86 = 1243LL;
      goto LABEL_187;
    }
    if ( v37 <= v29 )
      goto LABEL_79;
    v38 = MemoryStream.GrowBy;
    v116 = v37 + MemoryStream.GrowBy - 1;
    if ( v116 >= v37 )
    {
      v117 = ~(MemoryStream.GrowBy - 1) & v116;
      if ( Buffer )
      {
        v119 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v117);
      }
      else
      {
        v118 = RtlAllocateHeap(HeapHandle, 0, v117);
        v119 = v118;
        if ( v118 )
          memset_0(v118, 0, v117);
      }
      if ( v119 )
      {
        Buffer = v119;
        MemoryStream.Buffer = v119;
        v29 = v117;
        MemoryStream.Capacity = v117;
LABEL_79:
        *(_WORD *)((char *)Buffer + Position) = asc_18052FDE4[0];
        v13 = 0;
        if ( Size <= v37 )
          Size = Position + 2;
        MemoryStream.Position = Position + 2;
        MemoryStream.Size = Size;
        Position += 2LL;
      }
      else
      {
        v13 = -1073741801;
      }
      v38 = MemoryStream.GrowBy;
      goto LABEL_83;
    }
    v13 = -1073741675;
LABEL_83:
    if ( v13 < 0 )
      goto LABEL_329;
    v39 = -1LL;
    do
      ++v39;
    while ( ValueData[v39] );
    v40 = 2 * v39;
    if ( !v40 )
    {
      v42 = MemoryStream.Capacity;
      goto LABEL_94;
    }
    v41 = Position + v40;
    v149 = Position + v40;
    if ( Position + v40 < Position )
    {
      v13 = -1073741811;
LABEL_325:
      v86 = 1245LL;
      goto LABEL_187;
    }
    if ( v41 > v29 )
    {
      v120 = v41 + v38 - 1;
      if ( v120 >= Position + v40 )
      {
        v121 = ~(v38 - 1) & v120;
        if ( Buffer )
        {
          v123 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v121);
        }
        else
        {
          v122 = RtlAllocateHeap(HeapHandle, 0, v121);
          v123 = v122;
          if ( v122 )
            memset_0(v122, 0, v121);
        }
        if ( v123 )
        {
          Buffer = v123;
          MemoryStream.Buffer = v123;
          v42 = v121;
          MemoryStream.Capacity = v121;
          goto LABEL_90;
        }
        v13 = -1073741801;
      }
      else
      {
        v13 = -1073741675;
      }
      v42 = MemoryStream.Capacity;
      goto LABEL_93;
    }
    v42 = MemoryStream.Capacity;
LABEL_90:
    memcpy_0((char *)Buffer + Position, ValueData, v40);
    Position = v149;
    MemoryStream.Position = v149;
    if ( Size <= v149 )
      Size = v149;
    v13 = 0;
    MemoryStream.Size = Size;
LABEL_93:
    if ( v13 < 0 )
      goto LABEL_325;
LABEL_94:
    if ( ValueData )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
      v43 = MemoryStream.HeapHandle;
      Buffer = MemoryStream.Buffer;
      Position = MemoryStream.Position;
      Size = MemoryStream.Size;
      v42 = MemoryStream.Capacity;
      HeapHandle = MemoryStream.HeapHandle;
    }
    else
    {
      v43 = HeapHandle;
    }
    v44 = Position + 2;
    ValueData = 0LL;
    if ( Position + 2 < Position )
    {
      v13 = -1073741811;
LABEL_327:
      v86 = 1252LL;
      goto LABEL_187;
    }
    if ( v44 <= v42 )
      goto LABEL_98;
    v124 = v44 + MemoryStream.GrowBy - 1;
    if ( v124 >= v44 )
    {
      v125 = ~(MemoryStream.GrowBy - 1) & v124;
      if ( Buffer )
      {
        v127 = RtlReAllocateHeap(v43, 0, Buffer, v125);
      }
      else
      {
        v126 = RtlAllocateHeap(v43, 0, v125);
        v127 = v126;
        if ( v126 )
          memset_0(v126, 0, v125);
      }
      if ( v127 )
      {
        Buffer = v127;
        MemoryStream.Buffer = v127;
        MemoryStream.Capacity = v125;
LABEL_98:
        *(_WORD *)((char *)Buffer + Position) = 0;
        v13 = 0;
        if ( Size <= v44 )
          Size = Position + 2;
        MemoryStream.Position = Position + 2;
        MemoryStream.Size = Size;
        Position += 2LL;
        goto LABEL_101;
      }
      v13 = -1073741801;
    }
    else
    {
      v13 = -1073741675;
    }
LABEL_101:
    if ( v13 < 0 )
      goto LABEL_327;
    v31 = Srcd;
LABEL_103:
    ++v31;
    v30 = v148 + 1;
    Srcd = v31;
    ++v148;
    if ( v31 >= 4 )
      break;
    v29 = MemoryStream.Capacity;
  }
  ZwClose(KeyHandle);
  KeyHandle = 0LL;
  v45 = MemoryStream.Size;
  v46 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, MemoryStream.Size + 2);
  v145 = v46;
  v2 = v46;
  if ( !v46 )
  {
    v13 = -1073741801;
    v85 = 1267LL;
    goto LABEL_184;
  }
  Buffer = MemoryStream.Buffer;
  memcpy_0(v46, MemoryStream.Buffer, MemoryStream.Size);
  v47 = AslRegistryOpenKey(
          &KeyHandle,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          1u);
  v13 = v47;
  if ( v47 < 0 )
  {
    AslLogCallPrintf(1u, "AslEnvBuildBasic", 0x4FDuLL, "Failed to open reg key [%x]", v47);
    goto LABEL_147;
  }
  v48 = MemoryStream.Position;
  v49 = 0LL;
  v50 = 0;
  Srce = 0;
  v51 = MemoryStream.HeapHandle;
  HeapHandle = MemoryStream.HeapHandle;
  v148 = 0LL;
  while ( 1 )
  {
    v52 = v49;
    if ( (int)AslRegistryGetStringExpand(&ValueData, KeyHandle, RegValueToEnvMap2[v49].RegValueName, v2) >= 0 )
      break;
LABEL_144:
    ++v50;
    v49 = v148 + 1;
    Srce = v50;
    ++v148;
    if ( v50 >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
      v63 = MemoryStream.Size + 2;
      v64 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, MemoryStream.Size + 2);
      v2 = v64;
      if ( v64 )
      {
        Buffer = MemoryStream.Buffer;
        memcpy_0(v64, MemoryStream.Buffer, MemoryStream.Size);
        *EnvironmentOut = v2;
        v2 = 0LL;
        *EnvironmentCchOut = v63 >> 1;
        v13 = 0;
        goto LABEL_147;
      }
      v13 = -1073741801;
      v85 = 1316LL;
      goto LABEL_184;
    }
  }
  v53 = RegValueToEnvMap2[v52].EnvValueName;
  v54 = -1LL;
  v149 = (unsigned __int64)v53;
  do
    ++v54;
  while ( v53[v54] );
  v55 = 2 * v54;
  if ( !v55 )
    goto LABEL_119;
  v56 = v48 + v55;
  if ( v48 + v55 >= v48 )
  {
    if ( v56 <= MemoryStream.Capacity )
      goto LABEL_114;
    v128 = v56 + MemoryStream.GrowBy - 1;
    if ( v128 >= v56 )
    {
      v129 = ~(MemoryStream.GrowBy - 1) & v128;
      if ( Buffer )
      {
        v131 = RtlReAllocateHeap(HeapHandle, 0, Buffer, ~(MemoryStream.GrowBy - 1) & v128);
      }
      else
      {
        v130 = RtlAllocateHeap(HeapHandle, 0, ~(MemoryStream.GrowBy - 1) & v128);
        v131 = v130;
        if ( v130 )
          memset_0(v130, 0, v129);
      }
      if ( v131 )
      {
        Buffer = v131;
        MemoryStream.Buffer = v131;
        MemoryStream.Capacity = v129;
        v53 = (const wchar_t *)v149;
LABEL_114:
        memcpy_0((char *)Buffer + v48, v53, v55);
        MemoryStream.Position = v48 + v55;
        v48 += v55;
        if ( v45 <= v56 )
          v45 = v56;
        v13 = 0;
        MemoryStream.Size = v45;
      }
      else
      {
        v13 = -1073741801;
      }
    }
    else
    {
      v13 = -1073741675;
    }
    if ( v13 < 0 )
      goto LABEL_370;
    v51 = HeapHandle;
LABEL_119:
    v57 = v48 + 2;
    if ( v48 + 2 < v48 )
    {
      v13 = -1073741811;
LABEL_191:
      v87 = 1292LL;
      goto LABEL_192;
    }
    if ( v57 <= MemoryStream.Capacity )
    {
LABEL_121:
      *(_WORD *)((char *)Buffer + v48) = asc_18052FDE4[0];
      v13 = 0;
      if ( v45 <= v57 )
        v45 = v48 + 2;
      MemoryStream.Position = v48 + 2;
      MemoryStream.Size = v45;
      v48 += 2LL;
      goto LABEL_124;
    }
    v58 = MemoryStream.GrowBy;
    v132 = v57 + MemoryStream.GrowBy - 1;
    if ( v132 >= v57 )
    {
      v133 = ~(MemoryStream.GrowBy - 1) & v132;
      if ( Buffer )
      {
        v135 = RtlReAllocateHeap(v51, 0, Buffer, ~(MemoryStream.GrowBy - 1) & v132);
      }
      else
      {
        v134 = RtlAllocateHeap(v51, 0, ~(MemoryStream.GrowBy - 1) & v132);
        v135 = v134;
        if ( v134 )
          memset_0(v134, 0, v133);
      }
      if ( v135 )
      {
        Buffer = v135;
        MemoryStream.Buffer = v135;
        MemoryStream.Capacity = v133;
        goto LABEL_121;
      }
      v13 = -1073741801;
LABEL_124:
      v58 = MemoryStream.GrowBy;
    }
    else
    {
      v13 = -1073741675;
    }
    if ( v13 < 0 )
      goto LABEL_191;
    v59 = -1LL;
    do
      ++v59;
    while ( ValueData[v59] );
    v60 = 2 * v59;
    if ( v60 )
    {
      v61 = v48 + v60;
      if ( v48 + v60 < v48 )
      {
        v13 = -1073741811;
LABEL_186:
        v86 = 1294LL;
        goto LABEL_187;
      }
      if ( v61 > MemoryStream.Capacity )
      {
        v136 = v61 + v58 - 1;
        if ( v136 >= v61 )
        {
          v137 = ~(v58 - 1) & v136;
          if ( Buffer )
          {
            v139 = RtlReAllocateHeap(HeapHandle, 0, Buffer, ~(v58 - 1) & v136);
          }
          else
          {
            v138 = RtlAllocateHeap(HeapHandle, 0, ~(v58 - 1) & v136);
            v139 = v138;
            if ( v138 )
              memset_0(v138, 0, v137);
          }
          if ( v139 )
          {
            Buffer = v139;
            MemoryStream.Buffer = v139;
            MemoryStream.Capacity = v137;
            goto LABEL_131;
          }
          v13 = -1073741801;
        }
        else
        {
          v13 = -1073741675;
        }
      }
      else
      {
LABEL_131:
        memcpy_0((char *)Buffer + v48, ValueData, v60);
        MemoryStream.Position = v48 + v60;
        v48 += v60;
        if ( v45 <= v61 )
          v45 = v61;
        v13 = 0;
        MemoryStream.Size = v45;
      }
      if ( v13 < 0 )
        goto LABEL_186;
    }
    if ( ValueData )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
      v51 = MemoryStream.HeapHandle;
      Buffer = MemoryStream.Buffer;
      v48 = MemoryStream.Position;
      v45 = MemoryStream.Size;
      HeapHandle = MemoryStream.HeapHandle;
    }
    else
    {
      v51 = HeapHandle;
    }
    v62 = v48 + 2;
    ValueData = 0LL;
    if ( v48 + 2 < v48 )
    {
      v13 = -1073741811;
LABEL_372:
      v87 = 1301LL;
LABEL_192:
      AslLogCallPrintf(1u, "AslEnvBuildBasic", v87, "Out of memory");
      goto LABEL_193;
    }
    if ( v62 > MemoryStream.Capacity )
    {
      v140 = v62 + MemoryStream.GrowBy - 1;
      if ( v140 >= v62 )
      {
        v141 = ~(MemoryStream.GrowBy - 1) & v140;
        if ( Buffer )
        {
          v143 = RtlReAllocateHeap(v51, 0, Buffer, ~(MemoryStream.GrowBy - 1) & v140);
        }
        else
        {
          v142 = RtlAllocateHeap(v51, 0, ~(MemoryStream.GrowBy - 1) & v140);
          v143 = v142;
          if ( v142 )
            memset_0(v142, 0, v141);
        }
        if ( v143 )
        {
          Buffer = v143;
          MemoryStream.Buffer = v143;
          MemoryStream.Capacity = v141;
          goto LABEL_139;
        }
        v13 = -1073741801;
      }
      else
      {
        v13 = -1073741675;
      }
    }
    else
    {
LABEL_139:
      *(_WORD *)((char *)Buffer + v48) = 0;
      v13 = 0;
      if ( v45 <= v62 )
        v45 = v48 + 2;
      MemoryStream.Position = v48 + 2;
      MemoryStream.Size = v45;
      v48 += 2LL;
    }
    if ( v13 < 0 )
      goto LABEL_372;
    v50 = Srce;
    v2 = v145;
    goto LABEL_144;
  }
  v13 = -1073741811;
LABEL_370:
  v86 = 1290LL;
LABEL_187:
  AslLogCallPrintf(1u, "AslEnvBuildBasic", v86, "Out of memory");
LABEL_189:
  v51 = HeapHandle;
LABEL_193:
  v2 = v145;
$cleanup_10:
  if ( Buffer )
    RtlFreeHeap(v51, 0, Buffer);
  if ( ValueData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
  if ( v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v13;
}
