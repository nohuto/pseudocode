/*
 * XREFs of EnumResourceNamesInternal @ 0x18001F9B8
 * Callers:
 *     EnumResourceNamesExW @ 0x18001F990 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x1800E0D90 (EnumResourceNamesExA.c)
 *     EnumResourceNamesW @ 0x1800E0E20 (EnumResourceNamesW.c)
 * Callees:
 *     GetResourceDirectory @ 0x180020798 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x180020820 (EnumFindResource.c)
 *     GetRcConfig @ 0x1800208E4 (GetRcConfig.c)
 *     BaseDllMapResourceIdW @ 0x180020E90 (BaseDllMapResourceIdW.c)
 *     CheckEnumFlags @ 0x180021020 (CheckEnumFlags.c)
 *     ULongLongMult @ 0x180021068 (ULongLongMult.c)
 *     BaseDllFreeResourceId @ 0x180021090 (BaseDllFreeResourceId.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180038290 (BasepMapModuleHandle.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800E0BD8 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceNamesInternal(__int64 a1, WCHAR *a2, __int64 a3, __int64 a4, int a5, LANGID a6, char a7)
{
  WCHAR *v8; // r13
  int ResourceDirectory; // ebx
  int Resource; // esi
  int v11; // r12d
  int v12; // edi
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v16; // rdx
  PVOID v17; // rcx
  __int64 v18; // r9
  int IsTypeExist; // eax
  int v20; // edi
  int v21; // r15d
  NTSTATUS v22; // eax
  int MappingSize; // eax
  __int64 v24; // rcx
  int v25; // esi
  int v26; // eax
  __int64 v27; // rcx
  PVOID Heap; // rsi
  PIMAGE_RESOURCE_DATA_ENTRY v29; // rdx
  PIMAGE_RESOURCE_DATA_ENTRY v30; // rdx
  unsigned __int64 v31; // rdi
  __int64 v32; // rcx
  int v33; // r14d
  int v34; // eax
  __int64 OffsetToData; // rcx
  __int64 v36; // rbx
  unsigned __int16 *v37; // rbx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rbx
  unsigned __int16 *v45; // rbx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  int v50; // eax
  unsigned __int16 *v51; // rcx
  signed __int64 v52; // r8
  unsigned __int16 v53; // dx
  int v54; // ecx
  int v55; // eax
  unsigned int v56; // ebx
  unsigned __int64 v57; // rdi
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // eax
  unsigned int v61; // [rsp+30h] [rbp-108h]
  ULONGLONG pullResult; // [rsp+38h] [rbp-100h] BYREF
  unsigned int v63; // [rsp+40h] [rbp-F8h] BYREF
  int v64; // [rsp+44h] [rbp-F4h]
  PVOID DllHandle; // [rsp+48h] [rbp-F0h]
  PVOID v66; // [rsp+50h] [rbp-E8h]
  PVOID P; // [rsp+58h] [rbp-E0h]
  unsigned int v68; // [rsp+60h] [rbp-D8h]
  PVOID v69; // [rsp+68h] [rbp-D0h]
  PIMAGE_RESOURCE_DATA_ENTRY v70; // [rsp+70h] [rbp-C8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v71; // [rsp+78h] [rbp-C0h] BYREF
  PVOID ResourceDllBase; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v73; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v74; // [rsp+90h] [rbp-A8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v75; // [rsp+98h] [rbp-A0h]
  PIMAGE_RESOURCE_DATA_ENTRY v76; // [rsp+A0h] [rbp-98h]
  int v77; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v78; // [rsp+B0h] [rbp-88h]
  unsigned int v79; // [rsp+B8h] [rbp-80h]
  unsigned int v80; // [rsp+BCh] [rbp-7Ch]
  __int64 v81; // [rsp+C0h] [rbp-78h]
  PCWCH v82; // [rsp+C8h] [rbp-70h]
  __int64 v83; // [rsp+D0h] [rbp-68h]
  int v84; // [rsp+D8h] [rbp-60h]
  int v85; // [rsp+DCh] [rbp-5Ch]
  __int64 v86; // [rsp+E0h] [rbp-58h] BYREF
  unsigned __int64 v87; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v88[9]; // [rsp+F0h] [rbp-48h] BYREF

  v71 = 0LL;
  v70 = 0LL;
  v88[0] = 0LL;
  v87 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  v83 = 0LL;
  P = 0LL;
  v8 = 0LL;
  v66 = 0LL;
  v82 = 0LL;
  v79 = 0;
  v80 = 0;
  v69 = 0LL;
  v84 = 0;
  v78 = 0LL;
  v85 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v11 = a5 & 8;
  pullResult = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v86 = 0LL;
  v77 = 0;
  v12 = a5 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&a5, 0LL) || (v81 = BaseDllMapResourceIdW(v13), v81 == -1) )
  {
    v14 = 3221225485LL;
LABEL_3:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  LOBYTE(v16) = 1;
  v17 = (PVOID)BasepMapModuleHandle(a1, v16);
  DllHandle = v17;
  if ( !v12 )
  {
    if ( (int)GetRcConfig(v17, v11 != 0, &v86) >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v86, v81, 0LL, &v77);
      if ( IsTypeExist < 0 )
      {
        v14 = (unsigned int)IsTypeExist;
        goto LABEL_3;
      }
    }
    v17 = DllHandle;
  }
  v20 = a5;
  v21 = a5 & 2;
  if ( (a5 & 2) != 0 )
  {
    if ( !v86 || (*(_BYTE *)(v86 + 16) & 1) == 0 )
      goto LABEL_25;
    if ( (v77 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_26;
    }
    v22 = a6
        ? LdrLoadAlternateResourceModuleEx(v17, a6, &ResourceDllBase, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule(v17, (PWSTR)&ResourceDllBase);
    if ( v22 >= 0 )
    {
      if ( v11 )
      {
        LOBYTE(v18) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v73, 256LL, v18);
        v24 = v73;
        if ( MappingSize < 0 )
          v24 = 0LL;
        v73 = v24;
      }
      ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v73, v20, (unsigned int)&v63, (__int64)&v87);
      if ( ResourceDirectory >= 0 )
        ResourceDirectory = EnumFindResource(ResourceDllBase, v20 | 0x200u, &v70);
    }
    else
    {
LABEL_25:
      ResourceDirectory = -1073020927;
    }
  }
LABEL_26:
  if ( (v20 & 1) != 0 )
  {
    if ( (v77 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      v25 = (int)DllHandle;
      if ( v11 )
      {
        LOBYTE(v18) = 1;
        v26 = LdrpResGetMappingSize(DllHandle, &v74, 256LL, v18);
        v27 = v74;
        if ( v26 < 0 )
          v27 = 0LL;
        v74 = v27;
      }
      Resource = GetResourceDirectory(v25, v74, v20, (unsigned int)&v63, (__int64)v88);
      if ( Resource >= 0 )
        Resource = EnumFindResource(DllHandle, v20 | 0x200u, &v71);
    }
  }
  v14 = 0LL;
  if ( (v20 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v14 = (unsigned int)Resource;
  }
  else if ( (v20 & 1) != 0 && (~(_BYTE)v20 & 2) != 0 && Resource < 0 )
  {
    v14 = (unsigned int)Resource;
  }
  Heap = 0LL;
  if ( (v20 & 1) == 0 && v21 && ResourceDirectory < 0 )
    v14 = (unsigned int)ResourceDirectory;
  if ( (int)v14 < 0 )
    goto LABEL_3;
  v61 = 1;
  if ( v70 )
  {
    if ( v11 )
    {
      v29 = v70 + 1;
      if ( &v70[1] < v70 )
        goto LABEL_72;
      pullResult = (ULONGLONG)&v70[1];
      if ( (unsigned __int64)v29 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v29 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_73;
      }
    }
    v75 = v70 + 1;
  }
  if ( !v71 )
    goto LABEL_60;
  if ( v11 )
  {
    v30 = v71 + 1;
    if ( &v71[1] >= v71 )
    {
      pullResult = (ULONGLONG)&v71[1];
      if ( (unsigned __int64)v30 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v30 > v74 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_73;
      }
      goto LABEL_59;
    }
LABEL_72:
    pullResult = -1LL;
LABEL_73:
    v32 = 3221225595LL;
    goto LABEL_74;
  }
LABEL_59:
  v76 = v71 + 1;
LABEL_60:
  v63 = 0;
  v68 = 0;
  if ( !v11 )
    goto LABEL_76;
  if ( v70
    && LOWORD(v70->Reserved)
    && (ULongLongMult(LOWORD(v70->Reserved), 8uLL, &pullResult) < 0
     || (unsigned __int64)v70 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
     || (unsigned __int64)v70 + pullResult > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    goto LABEL_73;
  }
  if ( v71 && LOWORD(v71->Reserved) )
  {
    if ( ULongLongMult(LOWORD(v71->Reserved), 8uLL, &pullResult) < 0 )
      goto LABEL_73;
    v31 = (unsigned __int64)DllHandle;
    if ( (unsigned __int64)v71 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v71 + pullResult > v74 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_73;
    }
  }
  else
  {
LABEL_76:
    v31 = (unsigned __int64)DllHandle;
  }
  v33 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v34 = ConverStringWithHeapAlloc(a2);
      if ( v34 < 0 )
      {
        v32 = (unsigned int)v34;
        goto LABEL_74;
      }
    }
    else
    {
      v69 = a2;
    }
  }
  Heap = P;
  while ( 1 )
  {
    if ( (!v70 || v63 >= LOWORD(v70->Reserved)) && (!v71 || v68 >= LOWORD(v71->Reserved)) )
    {
LABEL_166:
      Heap = 0LL;
      v63 = 0;
      v56 = 0;
      v68 = 0;
      if ( v11 )
      {
        if ( v70
          && HIWORD(v70->Reserved)
          && (ULongLongMult(HIWORD(v70->Reserved), 8uLL, &pullResult) < 0
           || (unsigned __int64)&v70[1] < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
           || (unsigned __int64)&v70[1] > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          goto LABEL_73;
        }
        if ( v71 )
        {
          if ( HIWORD(v71->Reserved) )
          {
            if ( ULongLongMult(HIWORD(v71->Reserved), 8uLL, &pullResult) < 0 )
              goto LABEL_73;
            v57 = v31 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( (unsigned __int64)&v71[1] < v57 || (unsigned __int64)&v71[1] > v57 + v74 )
              goto LABEL_73;
          }
        }
      }
      while ( 1 )
      {
        if ( (!v70 || v63 >= HIWORD(v70->Reserved)) && (!v71 || v56 >= HIWORD(v71->Reserved)) )
          goto LABEL_205;
        v58 = v70 && v63 < HIWORD(v70->Reserved) ? LOWORD(v75->OffsetToData) : -1LL;
        v59 = v71 && v56 < HIWORD(v71->Reserved) ? LOWORD(v76->OffsetToData) : -1LL;
        if ( v58 == -1 )
          break;
        if ( v59 == -1 )
        {
          v60 = 1;
          goto LABEL_197;
        }
        LOBYTE(v60) = 1;
        v64 = 1;
        if ( (int)v58 - (int)v59 > 0 )
          goto LABEL_196;
        if ( (_DWORD)v58 == (_DWORD)v59 )
        {
          v60 = 3;
          goto LABEL_197;
        }
LABEL_198:
        if ( (v60 & 1) != 0 )
        {
          v83 = v58;
          v75 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v75 + 8);
          ++v63;
        }
        if ( (v60 & 2) != 0 )
        {
          v83 = v59;
          v76 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v76 + 8);
          v68 = ++v56;
        }
        if ( !(unsigned int)_guard_dispatch_icall_fptr() )
        {
          v32 = 3221946375LL;
          goto LABEL_74;
        }
      }
      if ( v59 == -1 )
        goto LABEL_205;
LABEL_196:
      v60 = 2;
LABEL_197:
      v64 = v60;
      goto LABEL_198;
    }
    if ( v70 && v63 < LOWORD(v70->Reserved) )
    {
      if ( v11 )
      {
        OffsetToData = v75->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        if ( OffsetToData + v87 + 4 < v87 )
          goto LABEL_103;
        pullResult = OffsetToData + v87 + 4;
        if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_104;
        }
      }
      v36 = v75->OffsetToData;
      LODWORD(v36) = v36 & 0x7FFFFFFF;
      v37 = (unsigned __int16 *)(v87 + v36);
      DllHandle = v37;
      if ( v11 )
      {
        v38 = *v37;
        if ( v38 + 1 < v38 )
        {
LABEL_103:
          pullResult = -1LL;
LABEL_104:
          v42 = 3221225595LL;
          goto LABEL_105;
        }
        pullResult = v38 + 1;
        if ( ULongLongMult(v38 + 1, 2uLL, &pullResult) < 0 )
          goto LABEL_104;
        v39 = *v37 + (unsigned __int64)v63;
        v40 = v63 & 0xFFFFFFFC;
        if ( v39 < v40 )
          goto LABEL_104;
        if ( v39 > v40 + 260 )
          goto LABEL_104;
        v41 = (unsigned __int64)v37 + pullResult + 2;
        if ( v41 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v41 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_104;
        }
      }
      if ( 2 * (unsigned int)*v37 + 2 >= v79 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
          v8 = (WCHAR *)v66;
          v37 = (unsigned __int16 *)DllHandle;
        }
        if ( v11 )
        {
          if ( pullResult + 64 < pullResult )
            goto LABEL_72;
          pullResult += 64LL;
        }
        v79 = (2 * *v37 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v79);
        P = Heap;
        if ( !Heap )
        {
          BaseSetLastNTError(3221225495LL);
          v61 = 0;
          v8 = (WCHAR *)v66;
          goto LABEL_205;
        }
        v8 = (WCHAR *)v66;
        v37 = (unsigned __int16 *)DllHandle;
      }
      memcpy_0(Heap, v37 + 1, 2LL * *v37);
      *((_WORD *)Heap + *v37) = 0;
    }
    else if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
      v8 = (WCHAR *)v66;
    }
    if ( v71 && v68 < LOWORD(v71->Reserved) )
      break;
    if ( !v8 )
      goto LABEL_141;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v66);
    v8 = 0LL;
    v66 = 0LL;
LABEL_140:
    Heap = P;
LABEL_141:
    if ( !Heap )
    {
      if ( !v8 )
        goto LABEL_166;
LABEL_153:
      v50 = 2;
      goto LABEL_154;
    }
    if ( v8 )
    {
      LOBYTE(v50) = 1;
      v64 = 1;
      v51 = (unsigned __int16 *)Heap;
      v52 = (char *)v8 - (_BYTE *)Heap;
      while ( 1 )
      {
        v53 = *v51;
        if ( *v51 != *(unsigned __int16 *)((char *)v51 + v52) )
          break;
        ++v51;
        if ( !v53 )
        {
          v54 = 0;
          goto LABEL_148;
        }
      }
      v54 = v53 < *(unsigned __int16 *)((char *)v51 + v52) ? -1 : 1;
LABEL_148:
      if ( v54 > 0 )
        goto LABEL_153;
      if ( v54 )
        goto LABEL_155;
      v50 = 3;
    }
    else
    {
      v50 = 1;
    }
LABEL_154:
    v64 = v50;
LABEL_155:
    if ( (v50 & 1) != 0 )
    {
      v82 = (PCWCH)Heap;
      v75 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v75 + 8);
      ++v63;
    }
    if ( (v50 & 2) != 0 )
    {
      v82 = v8;
      v76 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v76 + 8);
      ++v68;
    }
    if ( v33 )
    {
      v55 = ConverStringWithHeapAlloc(v82);
      if ( v55 < 0 )
      {
        v42 = (unsigned int)v55;
LABEL_105:
        BaseSetLastNTError(v42);
        Heap = 0LL;
        goto LABEL_75;
      }
    }
    if ( !(unsigned int)_guard_dispatch_icall_fptr() )
    {
      v42 = 3221946375LL;
      goto LABEL_105;
    }
  }
  Heap = 0LL;
  if ( v11 )
  {
    v43 = v76->OffsetToData;
    LODWORD(v43) = v43 & 0x7FFFFFFF;
    if ( v43 + v88[0] + 4 < v88[0] )
      goto LABEL_72;
    pullResult = v43 + v88[0] + 4;
    if ( pullResult < (v31 & 0xFFFFFFFFFFFFFFFCuLL) || pullResult > v74 + (v31 & 0xFFFFFFFFFFFFFFFCuLL) )
      goto LABEL_73;
  }
  v44 = v76->OffsetToData;
  LODWORD(v44) = v44 & 0x7FFFFFFF;
  v45 = (unsigned __int16 *)(v88[0] + v44);
  DllHandle = v45;
  if ( v11 )
  {
    v46 = *v45;
    if ( v46 + 1 < v46 )
      goto LABEL_72;
    pullResult = v46 + 1;
    if ( ULongLongMult(v46 + 1, 2uLL, &pullResult) < 0 )
      goto LABEL_73;
    v47 = *v45 + (unsigned __int64)v63;
    v48 = v63 & 0xFFFFFFFC;
    if ( v47 < v48 )
      goto LABEL_73;
    if ( v47 > v48 + 260 )
      goto LABEL_73;
    v49 = (unsigned __int64)v45 + pullResult + 2;
    if ( v49 < (v31 & 0xFFFFFFFFFFFFFFFCuLL) || v49 > v74 + (v31 & 0xFFFFFFFFFFFFFFFCuLL) )
      goto LABEL_73;
  }
  if ( 2 * (unsigned int)*v45 + 2 < v80 )
    goto LABEL_137;
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v66);
    v8 = 0LL;
    v66 = 0LL;
    v45 = (unsigned __int16 *)DllHandle;
  }
  if ( v11 )
  {
    if ( pullResult + 64 < pullResult )
      goto LABEL_72;
    pullResult += 64LL;
  }
  v80 = (2 * *v45 + 64) & 0xFFFFFFC0;
  v8 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v80);
  v66 = v8;
  if ( v8 )
  {
    v45 = (unsigned __int16 *)DllHandle;
LABEL_137:
    memcpy_0(v8, v45 + 1, 2LL * *v45);
    v8[*v45] = 0;
    goto LABEL_140;
  }
  v32 = 3221225495LL;
LABEL_74:
  BaseSetLastNTError(v32);
LABEL_75:
  v61 = (unsigned int)Heap;
LABEL_205:
  BaseDllFreeResourceId(v81);
  if ( P != Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = Heap;
    v8 = (WCHAR *)v66;
  }
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v66);
    v66 = Heap;
  }
  if ( ((unsigned __int64)v69 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v69);
    v69 = Heap;
  }
  if ( v78 != Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v78);
    v69 = Heap;
  }
  return v61;
}
