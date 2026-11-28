/*
 * XREFs of EnumResourceNamesInternal @ 0x180042170
 * Callers:
 *     EnumResourceNamesExW @ 0x180043200 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x1800F7440 (EnumResourceNamesExA.c)
 *     EnumResourceNamesW @ 0x1800F74D0 (EnumResourceNamesW.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x18002390C (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BaseDllMapResourceIdW @ 0x18003F650 (BaseDllMapResourceIdW.c)
 *     GetResourceDirectory @ 0x180042FD0 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18004306C (EnumFindResource.c)
 *     ULongLongMult @ 0x180043140 (ULongLongMult.c)
 *     GetRcConfig @ 0x180043160 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x1800431B0 (CheckEnumFlags.c)
 *     BaseDllFreeResourceId @ 0x1800455E0 (BaseDllFreeResourceId.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800F7278 (ConverStringWithHeapAlloc.c)
 */

__int64 EnumResourceNamesInternal(
        __int64 a1,
        WCHAR *a2,
        unsigned int (__fastcall *a3)(__int64, PVOID, __int64, __int64),
        __int64 a4,
        ...)
{
  WCHAR *v4; // r13
  int ResourceDirectory; // edi
  int Resource; // r15d
  int v7; // r12d
  int v8; // esi
  unsigned __int64 v9; // r10
  __int64 v10; // rbx
  PVOID v11; // rcx
  __int64 v12; // r9
  int IsTypeExist; // eax
  NTSTATUS v14; // ecx
  int v15; // ebx
  int v16; // r14d
  NTSTATUS v17; // eax
  int MappingSize; // eax
  __int64 v19; // rcx
  int v20; // r15d
  int v21; // eax
  __int64 v22; // rcx
  PVOID Heap; // r14
  PIMAGE_RESOURCE_DATA_ENTRY v24; // rdx
  PIMAGE_RESOURCE_DATA_ENTRY v25; // rdx
  unsigned __int64 v26; // rdi
  NTSTATUS v27; // ecx
  int v28; // esi
  int v29; // eax
  __int64 OffsetToData; // rcx
  __int64 v31; // rbx
  unsigned __int16 *v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  NTSTATUS v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rbx
  unsigned __int16 *v40; // rbx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  int v45; // eax
  unsigned __int16 *v46; // rcx
  signed __int64 v47; // r8
  unsigned __int16 v48; // dx
  int v49; // ecx
  int v50; // eax
  void *v51; // r8
  PVOID v52; // rdx
  unsigned int v53; // ebx
  unsigned __int64 v54; // rdi
  __int64 v55; // r8
  __int64 v56; // rcx
  int v57; // eax
  PVOID v58; // rdx
  unsigned int v60; // [rsp+30h] [rbp-108h]
  ULONGLONG pullResult; // [rsp+38h] [rbp-100h] BYREF
  unsigned int v62; // [rsp+40h] [rbp-F8h] BYREF
  int v63; // [rsp+44h] [rbp-F4h]
  PVOID DllHandle; // [rsp+48h] [rbp-F0h]
  PVOID v65; // [rsp+50h] [rbp-E8h]
  PVOID P; // [rsp+58h] [rbp-E0h]
  unsigned int v67; // [rsp+60h] [rbp-D8h]
  PVOID v68; // [rsp+68h] [rbp-D0h]
  PIMAGE_RESOURCE_DATA_ENTRY v69; // [rsp+70h] [rbp-C8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v70; // [rsp+78h] [rbp-C0h] BYREF
  PVOID ResourceDllBase; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+90h] [rbp-A8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v74; // [rsp+98h] [rbp-A0h]
  PIMAGE_RESOURCE_DATA_ENTRY v75; // [rsp+A0h] [rbp-98h]
  int v76; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v77; // [rsp+B0h] [rbp-88h]
  unsigned int v78; // [rsp+B8h] [rbp-80h]
  unsigned int v79; // [rsp+BCh] [rbp-7Ch]
  PCWCH v80; // [rsp+C0h] [rbp-78h]
  __int64 v81; // [rsp+C8h] [rbp-70h]
  __int64 v82; // [rsp+D0h] [rbp-68h]
  int v83; // [rsp+D8h] [rbp-60h]
  int v84; // [rsp+DCh] [rbp-5Ch]
  __int64 v85; // [rsp+E0h] [rbp-58h] BYREF
  unsigned __int64 v86; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v87[9]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v92; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v94; // [rsp+168h] [rbp+30h]
  __int64 v95; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v92 = va_arg(va1, _QWORD);
  v94 = va_arg(va1, _QWORD);
  v95 = va_arg(va1, _QWORD);
  v70 = 0LL;
  v69 = 0LL;
  v87[0] = 0LL;
  v86 = 0LL;
  v75 = 0LL;
  v74 = 0LL;
  v81 = 0LL;
  P = 0LL;
  v4 = 0LL;
  v65 = 0LL;
  v80 = 0LL;
  v78 = 0;
  v79 = 0;
  v68 = 0LL;
  v83 = 0;
  v77 = 0LL;
  v84 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v7 = v92 & 8;
  pullResult = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v85 = 0LL;
  v76 = 0;
  v8 = v92 & 0x10;
  if ( !(unsigned int)CheckEnumFlags((__int64 *)va, 0LL) || (v10 = BaseDllMapResourceIdW(v9), v82 = v10, v10 == -1) )
  {
    v14 = -1073741811;
    goto LABEL_219;
  }
  v11 = BasepMapModuleHandle(a1, 1);
  DllHandle = v11;
  if ( !v8 )
  {
    if ( (int)GetRcConfig(v11, v7 != 0, &v85) >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v85, v10, 0LL, &v76);
      if ( IsTypeExist < 0 )
      {
        v14 = IsTypeExist;
LABEL_219:
        BaseSetLastNTError(v14);
        return 0LL;
      }
    }
    v11 = DllHandle;
  }
  v15 = v92;
  v16 = v92 & 2;
  if ( (v92 & 2) != 0 )
  {
    if ( !v85 || (*(_BYTE *)(v85 + 16) & 1) == 0 )
      goto LABEL_23;
    if ( (v76 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_24;
    }
    v17 = (_WORD)v94
        ? LdrLoadAlternateResourceModuleEx(v11, v94, &ResourceDllBase, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule(v11, (PWSTR)&ResourceDllBase);
    if ( v17 >= 0 )
    {
      if ( v7 )
      {
        LOBYTE(v12) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v72, 256LL, v12);
        v19 = v72;
        if ( MappingSize < 0 )
          v19 = 0LL;
        v72 = v19;
      }
      ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v72, v15, (unsigned int)&v62, (__int64)&v86);
      if ( ResourceDirectory >= 0 )
        ResourceDirectory = EnumFindResource(ResourceDllBase, v15 | 0x200u, &v69);
    }
    else
    {
LABEL_23:
      ResourceDirectory = -1073020927;
    }
  }
LABEL_24:
  if ( (v15 & 1) != 0 )
  {
    if ( (v76 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      v20 = (int)DllHandle;
      if ( v7 )
      {
        LOBYTE(v12) = 1;
        v21 = LdrpResGetMappingSize(DllHandle, &v73, 256LL, v12);
        v22 = v73;
        if ( v21 < 0 )
          v22 = 0LL;
        v73 = v22;
      }
      Resource = GetResourceDirectory(v20, v73, v15, (unsigned int)&v62, (__int64)v87);
      if ( Resource >= 0 )
        Resource = EnumFindResource(DllHandle, v15 | 0x200u, &v70);
    }
  }
  v14 = 0;
  if ( (v15 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v14 = Resource;
  }
  else if ( (v15 & 1) != 0 && (~(_BYTE)v15 & 2) != 0 && Resource < 0 )
  {
    v14 = Resource;
  }
  if ( (v15 & 1) != 0 || !v16 )
  {
    Heap = 0LL;
  }
  else
  {
    Heap = 0LL;
    if ( ResourceDirectory < 0 )
      v14 = ResourceDirectory;
  }
  if ( v14 < 0 )
    goto LABEL_219;
  v60 = 1;
  if ( v69 )
  {
    if ( v7 )
    {
      v24 = v69 + 1;
      if ( &v69[1] < v69 )
        goto LABEL_72;
      pullResult = (ULONGLONG)&v69[1];
      if ( (unsigned __int64)v24 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v24 > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_73;
      }
    }
    v74 = v69 + 1;
  }
  if ( !v70 )
    goto LABEL_60;
  if ( v7 )
  {
    v25 = v70 + 1;
    if ( &v70[1] >= v70 )
    {
      pullResult = (ULONGLONG)&v70[1];
      if ( (unsigned __int64)v25 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v25 > v73 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_73;
      }
      goto LABEL_59;
    }
LABEL_72:
    pullResult = -1LL;
LABEL_73:
    v27 = -1073741701;
    goto LABEL_74;
  }
LABEL_59:
  v75 = v70 + 1;
LABEL_60:
  v62 = 0;
  v67 = 0;
  if ( !v7 )
    goto LABEL_76;
  if ( v69
    && LOWORD(v69->Reserved)
    && (ULongLongMult(LOWORD(v69->Reserved), 8uLL, &pullResult) < 0
     || (unsigned __int64)v69 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
     || (unsigned __int64)v69 + pullResult > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    goto LABEL_73;
  }
  if ( v70 && LOWORD(v70->Reserved) )
  {
    if ( ULongLongMult(LOWORD(v70->Reserved), 8uLL, &pullResult) < 0 )
      goto LABEL_73;
    v26 = (unsigned __int64)DllHandle;
    if ( (unsigned __int64)v70 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v70 + pullResult > v73 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_73;
    }
  }
  else
  {
LABEL_76:
    v26 = (unsigned __int64)DllHandle;
  }
  v28 = v95 & 1;
  if ( (v95 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v29 = ConverStringWithHeapAlloc(a2);
      if ( v29 < 0 )
      {
        v27 = v29;
        goto LABEL_74;
      }
    }
    else
    {
      v68 = a2;
    }
  }
  Heap = P;
  while ( 1 )
  {
    if ( (!v69 || v62 >= LOWORD(v69->Reserved)) && (!v70 || v67 >= LOWORD(v70->Reserved)) )
    {
LABEL_167:
      Heap = 0LL;
      v62 = 0;
      v53 = 0;
      v67 = 0;
      if ( v7 )
      {
        if ( v69
          && HIWORD(v69->Reserved)
          && (ULongLongMult(HIWORD(v69->Reserved), 8uLL, &pullResult) < 0
           || (unsigned __int64)&v69[1] < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
           || (unsigned __int64)&v69[1] > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          goto LABEL_73;
        }
        if ( v70 )
        {
          if ( HIWORD(v70->Reserved) )
          {
            if ( ULongLongMult(HIWORD(v70->Reserved), 8uLL, &pullResult) < 0 )
              goto LABEL_73;
            v54 = v26 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( (unsigned __int64)&v70[1] < v54 || (unsigned __int64)&v70[1] > v54 + v73 )
              goto LABEL_73;
          }
        }
      }
      while ( 1 )
      {
        if ( (!v69 || v62 >= HIWORD(v69->Reserved)) && (!v70 || v53 >= HIWORD(v70->Reserved)) )
          goto LABEL_209;
        v55 = v69 && v62 < HIWORD(v69->Reserved) ? LOWORD(v74->OffsetToData) : -1LL;
        v56 = v70 && v53 < HIWORD(v70->Reserved) ? LOWORD(v75->OffsetToData) : -1LL;
        if ( v55 == -1 )
          break;
        if ( v56 == -1 )
        {
          v57 = 1;
          goto LABEL_198;
        }
        LOBYTE(v57) = 1;
        v63 = 1;
        if ( (int)v55 - (int)v56 > 0 )
          goto LABEL_197;
        if ( (_DWORD)v55 == (_DWORD)v56 )
        {
          v57 = 3;
          goto LABEL_198;
        }
LABEL_199:
        if ( (v57 & 1) != 0 )
        {
          v81 = v55;
          v74 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v74 + 8);
          ++v62;
        }
        if ( (v57 & 2) != 0 )
        {
          v81 = v56;
          v75 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v75 + 8);
          v67 = ++v53;
        }
        if ( v28 )
          v58 = v68;
        else
          v58 = a2;
        if ( !a3(a1, v58, v81, a4) )
        {
          v27 = -1073020921;
          goto LABEL_74;
        }
      }
      if ( v56 == -1 )
        goto LABEL_209;
LABEL_197:
      v57 = 2;
LABEL_198:
      v63 = v57;
      goto LABEL_199;
    }
    if ( v69 && v62 < LOWORD(v69->Reserved) )
    {
      if ( v7 )
      {
        OffsetToData = v74->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        if ( OffsetToData + v86 + 4 < v86 )
          goto LABEL_108;
        pullResult = OffsetToData + v86 + 4;
        if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_109;
        }
      }
      v31 = v74->OffsetToData;
      LODWORD(v31) = v31 & 0x7FFFFFFF;
      v32 = (unsigned __int16 *)(v86 + v31);
      DllHandle = v32;
      if ( v7 )
      {
        v33 = *v32;
        if ( v33 + 1 < v33 )
        {
LABEL_108:
          pullResult = -1LL;
LABEL_109:
          v37 = -1073741701;
          goto LABEL_110;
        }
        pullResult = v33 + 1;
        if ( ULongLongMult(v33 + 1, 2uLL, &pullResult) < 0 )
          goto LABEL_109;
        v34 = *v32 + (unsigned __int64)v62;
        v35 = v62 & 0xFFFFFFFC;
        if ( v34 < v35 )
          goto LABEL_109;
        if ( v34 > v35 + 260 )
          goto LABEL_109;
        v36 = (unsigned __int64)v32 + pullResult + 2;
        if ( v36 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v36 > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_109;
        }
      }
      if ( 2 * (unsigned int)*v32 + 2 >= v78 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
          v4 = (WCHAR *)v65;
          v32 = (unsigned __int16 *)DllHandle;
        }
        if ( v7 )
        {
          if ( pullResult + 64 < pullResult )
            goto LABEL_72;
          pullResult += 64LL;
        }
        v78 = (2 * *v32 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v78);
        P = Heap;
        if ( !Heap )
        {
          BaseSetLastNTError(-1073741801);
          v60 = 0;
          v4 = (WCHAR *)v65;
          goto LABEL_209;
        }
        v4 = (WCHAR *)v65;
        v32 = (unsigned __int16 *)DllHandle;
      }
      memcpy_0(Heap, v32 + 1, 2LL * *v32);
      *((_WORD *)Heap + *v32) = 0;
    }
    else if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
      v4 = (WCHAR *)v65;
    }
    if ( v70 && v67 < LOWORD(v70->Reserved) )
      break;
    if ( !v4 )
      goto LABEL_141;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v65);
    v4 = 0LL;
    v65 = 0LL;
LABEL_140:
    Heap = P;
LABEL_141:
    if ( !Heap )
    {
      if ( !v4 )
        goto LABEL_167;
LABEL_153:
      v45 = 2;
      goto LABEL_154;
    }
    if ( v4 )
    {
      LOBYTE(v45) = 1;
      v63 = 1;
      v46 = (unsigned __int16 *)Heap;
      v47 = (char *)v4 - (_BYTE *)Heap;
      while ( 1 )
      {
        v48 = *v46;
        if ( *v46 != *(unsigned __int16 *)((char *)v46 + v47) )
          break;
        ++v46;
        if ( !v48 )
        {
          v49 = 0;
          goto LABEL_148;
        }
      }
      v49 = v48 < *(unsigned __int16 *)((char *)v46 + v47) ? -1 : 1;
LABEL_148:
      if ( v49 > 0 )
        goto LABEL_153;
      if ( v49 )
        goto LABEL_155;
      v45 = 3;
    }
    else
    {
      v45 = 1;
    }
LABEL_154:
    v63 = v45;
LABEL_155:
    if ( (v45 & 1) != 0 )
    {
      v80 = (PCWCH)Heap;
      v74 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v74 + 8);
      ++v62;
    }
    if ( (v45 & 2) != 0 )
    {
      v80 = v4;
      v75 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v75 + 8);
      ++v67;
    }
    if ( v28 )
    {
      v50 = ConverStringWithHeapAlloc(v80);
      if ( v50 < 0 )
      {
        v37 = v50;
LABEL_110:
        BaseSetLastNTError(v37);
        Heap = 0LL;
        goto LABEL_75;
      }
      v51 = v77;
      v52 = v68;
    }
    else
    {
      v51 = (void *)v80;
      v52 = a2;
    }
    if ( !a3(a1, v52, (__int64)v51, a4) )
    {
      v37 = -1073020921;
      goto LABEL_110;
    }
  }
  Heap = 0LL;
  if ( v7 )
  {
    v38 = v75->OffsetToData;
    LODWORD(v38) = v38 & 0x7FFFFFFF;
    if ( v38 + v87[0] + 4 < v87[0] )
      goto LABEL_72;
    pullResult = v38 + v87[0] + 4;
    if ( pullResult < (v26 & 0xFFFFFFFFFFFFFFFCuLL) || pullResult > v73 + (v26 & 0xFFFFFFFFFFFFFFFCuLL) )
      goto LABEL_73;
  }
  v39 = v75->OffsetToData;
  LODWORD(v39) = v39 & 0x7FFFFFFF;
  v40 = (unsigned __int16 *)(v87[0] + v39);
  DllHandle = v40;
  if ( v7 )
  {
    v41 = *v40;
    if ( v41 + 1 < v41 )
      goto LABEL_72;
    pullResult = v41 + 1;
    if ( ULongLongMult(v41 + 1, 2uLL, &pullResult) < 0 )
      goto LABEL_73;
    v42 = *v40 + (unsigned __int64)v62;
    v43 = v62 & 0xFFFFFFFC;
    if ( v42 < v43 )
      goto LABEL_73;
    if ( v42 > v43 + 260 )
      goto LABEL_73;
    v44 = (unsigned __int64)v40 + pullResult + 2;
    if ( v44 < (v26 & 0xFFFFFFFFFFFFFFFCuLL) || v44 > v73 + (v26 & 0xFFFFFFFFFFFFFFFCuLL) )
      goto LABEL_73;
  }
  if ( 2 * (unsigned int)*v40 + 2 < v79 )
    goto LABEL_137;
  if ( v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v65);
    v4 = 0LL;
    v65 = 0LL;
    v40 = (unsigned __int16 *)DllHandle;
  }
  if ( v7 )
  {
    if ( pullResult + 64 < pullResult )
      goto LABEL_72;
    pullResult += 64LL;
  }
  v79 = (2 * *v40 + 64) & 0xFFFFFFC0;
  v4 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v79);
  v65 = v4;
  if ( v4 )
  {
    v40 = (unsigned __int16 *)DllHandle;
LABEL_137:
    memcpy_0(v4, v40 + 1, 2LL * *v40);
    v4[*v40] = 0;
    goto LABEL_140;
  }
  v27 = -1073741801;
LABEL_74:
  BaseSetLastNTError(v27);
LABEL_75:
  v60 = (unsigned int)Heap;
LABEL_209:
  BaseDllFreeResourceId(v82);
  if ( P != Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = Heap;
    v4 = (WCHAR *)v65;
  }
  if ( v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v65);
    v65 = Heap;
  }
  if ( ((unsigned __int64)v68 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v68);
    v68 = Heap;
  }
  if ( v77 != Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v77);
    v68 = Heap;
  }
  return v60;
}
