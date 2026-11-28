/*
 * XREFs of EnumResourceNamesInternal @ 0x1800475EC
 * Callers:
 *     EnumResourceNamesExW @ 0x1800475C0 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x1800FF960 (EnumResourceNamesExA.c)
 *     EnumResourceNamesW @ 0x1800FF9F0 (EnumResourceNamesW.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180026F78 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     GetResourceDirectory @ 0x180048464 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x180048500 (EnumFindResource.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x1800485D8 (GetMunResourceModuleForEnumIfExist.c)
 *     GetRcConfig @ 0x1800486C0 (GetRcConfig.c)
 *     BaseDllMapResourceIdW @ 0x180048C60 (BaseDllMapResourceIdW.c)
 *     CheckEnumFlags @ 0x180048DB8 (CheckEnumFlags.c)
 *     ULongLongMult @ 0x180048E70 (ULongLongMult.c)
 *     BaseDllFreeResourceId @ 0x180048E90 (BaseDllFreeResourceId.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800FF798 (ConverStringWithHeapAlloc.c)
 */

__int64 EnumResourceNamesInternal(
        __int64 a1,
        WCHAR *a2,
        unsigned int (__fastcall *a3)(__int64, PVOID, __int64, __int64),
        __int64 a4,
        ...)
{
  int ResourceDirectory; // edi
  int Resource; // r12d
  int v7; // r13d
  int v8; // r14d
  __int64 v9; // r10
  __int64 v10; // rbx
  PVOID v11; // rax
  int IsTypeExist; // eax
  NTSTATUS v13; // ecx
  int v14; // ebx
  int v15; // r15d
  NTSTATUS v16; // eax
  __int64 v17; // r9
  int MappingSize; // eax
  __int64 v19; // rcx
  __int64 v20; // r9
  int v21; // eax
  __int64 v22; // rcx
  PVOID v23; // rsi
  PVOID v24; // rdi
  PIMAGE_RESOURCE_DATA_ENTRY v25; // rdx
  PIMAGE_RESOURCE_DATA_ENTRY v26; // rdx
  int v27; // esi
  int v28; // eax
  NTSTATUS v29; // ecx
  PVOID Heap; // r14
  __int64 OffsetToData; // rcx
  __int64 v32; // rbx
  unsigned __int16 *v33; // rbx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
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
  void *v50; // r8
  PVOID v51; // rdx
  unsigned int v52; // ebx
  __int64 v53; // r8
  __int64 v54; // rcx
  int v55; // eax
  PVOID v56; // rdx
  unsigned int v58; // [rsp+30h] [rbp-108h]
  PVOID v59; // [rsp+38h] [rbp-100h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int v61; // [rsp+48h] [rbp-F0h] BYREF
  int v62; // [rsp+4Ch] [rbp-ECh]
  PVOID P; // [rsp+50h] [rbp-E8h]
  unsigned int v64; // [rsp+58h] [rbp-E0h]
  PVOID v65; // [rsp+60h] [rbp-D8h]
  PIMAGE_RESOURCE_DATA_ENTRY v66; // [rsp+68h] [rbp-D0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v67; // [rsp+70h] [rbp-C8h] BYREF
  PVOID ResourceDllBase; // [rsp+78h] [rbp-C0h] BYREF
  PVOID DllHandle; // [rsp+80h] [rbp-B8h] BYREF
  int v70; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v71; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v72; // [rsp+98h] [rbp-A0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v73; // [rsp+A0h] [rbp-98h]
  PIMAGE_RESOURCE_DATA_ENTRY v74; // [rsp+A8h] [rbp-90h]
  PVOID v75; // [rsp+B0h] [rbp-88h]
  unsigned int v76; // [rsp+B8h] [rbp-80h]
  unsigned int v77; // [rsp+BCh] [rbp-7Ch]
  unsigned __int16 *v78; // [rsp+C0h] [rbp-78h]
  __int64 v79; // [rsp+C8h] [rbp-70h]
  __int64 v80; // [rsp+D0h] [rbp-68h] BYREF
  PCWCH v81; // [rsp+D8h] [rbp-60h]
  __int64 v82; // [rsp+E0h] [rbp-58h]
  int v83; // [rsp+E8h] [rbp-50h]
  int v84; // [rsp+ECh] [rbp-4Ch]
  unsigned __int64 v85; // [rsp+F0h] [rbp-48h] BYREF
  unsigned __int64 v86[8]; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v91; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v93; // [rsp+168h] [rbp+30h]
  __int64 v94; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v91 = va_arg(va1, _QWORD);
  v93 = va_arg(va1, _QWORD);
  v94 = va_arg(va1, _QWORD);
  v67 = 0LL;
  v66 = 0LL;
  v86[0] = 0LL;
  v85 = 0LL;
  v74 = 0LL;
  v73 = 0LL;
  v82 = 0LL;
  P = 0LL;
  v59 = 0LL;
  v81 = 0LL;
  v76 = 0;
  v77 = 0;
  v65 = 0LL;
  v83 = 0;
  v75 = 0LL;
  v84 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v7 = v91 & 8;
  pullResult = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v80 = 0LL;
  v70 = 0;
  v8 = v91 & 0x10;
  if ( !(unsigned int)CheckEnumFlags((__int64 *)va, 0LL) || (v10 = BaseDllMapResourceIdW(v9), v79 = v10, v10 == -1) )
  {
    v13 = -1073741811;
    goto LABEL_210;
  }
  v11 = BasepMapModuleHandle(a1, 1);
  DllHandle = v11;
  if ( !v8 && (int)GetRcConfig(v11, v7 != 0, &v80) >= 0 )
  {
    IsTypeExist = LdrRscIsTypeExist(v80, v10, 0LL, &v70);
    if ( IsTypeExist < 0 )
    {
      v13 = IsTypeExist;
LABEL_210:
      BaseSetLastNTError(v13);
      return 0LL;
    }
  }
  v14 = v91;
  v15 = v91 & 2;
  if ( (v91 & 2) != 0 )
  {
    if ( !v80 || (*(_BYTE *)(v80 + 16) & 1) == 0 )
      goto LABEL_22;
    if ( (v70 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_23;
    }
    v16 = (_WORD)v93
        ? LdrLoadAlternateResourceModuleEx(DllHandle, v93, &ResourceDllBase, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule(DllHandle, (PWSTR)&ResourceDllBase);
    if ( v16 >= 0 )
    {
      if ( v7 )
      {
        LOBYTE(v17) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v71, 256LL, v17);
        v19 = v71;
        if ( MappingSize < 0 )
          v19 = 0LL;
        v71 = v19;
      }
      ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v71, v14, (unsigned int)&v61, (__int64)&v85);
      if ( ResourceDirectory >= 0 )
        ResourceDirectory = EnumFindResource(ResourceDllBase, v14 | 0x200u, &v66);
    }
    else
    {
LABEL_22:
      ResourceDirectory = -1073020927;
    }
  }
LABEL_23:
  if ( (v14 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist((unsigned int)&DllHandle, v14, v79, (unsigned int)&v80, (__int64)&v70);
    if ( (v70 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      if ( v7 )
      {
        LOBYTE(v20) = 1;
        v21 = LdrpResGetMappingSize(DllHandle, &v72, 256LL, v20);
        v22 = v72;
        if ( v21 < 0 )
          v22 = 0LL;
        v72 = v22;
      }
      v23 = DllHandle;
      Resource = GetResourceDirectory((_DWORD)DllHandle, v72, v14, (unsigned int)&v61, (__int64)v86);
      if ( Resource >= 0 )
        Resource = EnumFindResource(v23, v14 | 0x200u, &v67);
    }
  }
  v13 = 0;
  if ( (v14 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v13 = Resource;
  }
  else if ( (v14 & 1) != 0 && (~(_BYTE)v14 & 2) != 0 && Resource < 0 )
  {
    v13 = Resource;
  }
  if ( (v14 & 1) == 0 && v15 && ResourceDirectory < 0 )
    v13 = ResourceDirectory;
  LODWORD(v24) = 0;
  if ( v13 < 0 )
    goto LABEL_210;
  v58 = 1;
  if ( v66 )
  {
    if ( v7 )
    {
      v25 = v66 + 1;
      if ( &v66[1] < v66 )
        goto LABEL_72;
      pullResult = (ULONGLONG)&v66[1];
      if ( (unsigned __int64)v25 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v25 > v71 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_73;
      }
    }
    v73 = v66 + 1;
  }
  if ( !v67 )
    goto LABEL_57;
  if ( v7 )
  {
    v26 = v67 + 1;
    if ( &v67[1] >= v67 )
    {
      pullResult = (ULONGLONG)&v67[1];
      if ( (unsigned __int64)v26 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v26 > v72 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_73;
      }
      goto LABEL_56;
    }
LABEL_72:
    pullResult = -1LL;
    goto LABEL_73;
  }
LABEL_56:
  v74 = v67 + 1;
LABEL_57:
  v61 = 0;
  v64 = 0;
  if ( v7
    && (v66
     && LOWORD(v66->Reserved)
     && (ULongLongMult(LOWORD(v66->Reserved), 8uLL, &pullResult) < 0
      || (unsigned __int64)v66 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v66 + pullResult > v71 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v67
     && LOWORD(v67->Reserved)
     && (ULongLongMult(LOWORD(v67->Reserved), 8uLL, &pullResult) < 0
      || (unsigned __int64)v67 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v67 + pullResult > v72 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_73;
  }
  v27 = v94 & 1;
  if ( (v94 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v28 = ConverStringWithHeapAlloc(a2);
      if ( v28 < 0 )
      {
LABEL_71:
        v29 = v28;
        goto LABEL_74;
      }
    }
    else
    {
      v65 = a2;
    }
  }
  Heap = P;
  do
  {
    if ( (!v66 || v61 >= LOWORD(v66->Reserved)) && (!v67 || v64 >= LOWORD(v67->Reserved)) )
    {
LABEL_158:
      v61 = (unsigned int)v24;
      v52 = (unsigned int)v24;
      v64 = (unsigned int)v24;
      if ( !v7
        || (!v66
         || HIWORD(v66->Reserved) == (_WORD)v24
         || ULongLongMult(HIWORD(v66->Reserved), 8uLL, &pullResult) >= 0
         && (unsigned __int64)&v66[1] >= ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
         && (unsigned __int64)&v66[1] <= v71 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
        && (!v67
         || HIWORD(v67->Reserved) == (_WORD)v24
         || ULongLongMult(HIWORD(v67->Reserved), 8uLL, &pullResult) >= 0
         && (unsigned __int64)&v67[1] >= ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
         && (unsigned __int64)&v67[1] <= v72 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)) )
      {
        while ( 1 )
        {
          if ( (!v66 || v61 >= HIWORD(v66->Reserved)) && (!v67 || v52 >= HIWORD(v67->Reserved)) )
            goto LABEL_199;
          v53 = v66 && v61 < HIWORD(v66->Reserved) ? LOWORD(v73->OffsetToData) : -1LL;
          v54 = v67 && v52 < HIWORD(v67->Reserved) ? LOWORD(v74->OffsetToData) : -1LL;
          if ( v53 == -1 )
            break;
          if ( v54 == -1 )
          {
            v55 = 1;
            goto LABEL_189;
          }
          LOBYTE(v55) = 1;
          v62 = 1;
          if ( (int)v53 - (int)v54 > 0 )
            goto LABEL_188;
          if ( (_DWORD)v53 == (_DWORD)v54 )
          {
            v55 = 3;
            goto LABEL_189;
          }
LABEL_190:
          if ( (v55 & 1) != 0 )
          {
            v82 = v53;
            v73 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v73 + 8);
            ++v61;
          }
          if ( (v55 & 2) != 0 )
          {
            v82 = v54;
            v74 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v74 + 8);
            v64 = ++v52;
          }
          if ( v27 )
            v56 = v65;
          else
            v56 = a2;
          if ( !a3(a1, v56, v82, a4) )
            goto LABEL_155;
        }
        if ( v54 == -1 )
          goto LABEL_199;
LABEL_188:
        v55 = 2;
LABEL_189:
        v62 = v55;
        goto LABEL_190;
      }
LABEL_73:
      v29 = -1073741701;
      goto LABEL_74;
    }
    if ( v66 && v61 < LOWORD(v66->Reserved) )
    {
      if ( v7 )
      {
        OffsetToData = v73->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        if ( OffsetToData + v85 + 4 < v85 )
          goto LABEL_72;
        pullResult = OffsetToData + v85 + 4;
        if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult > v71 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_73;
        }
      }
      v32 = v73->OffsetToData;
      LODWORD(v32) = v32 & 0x7FFFFFFF;
      v33 = (unsigned __int16 *)(v85 + v32);
      v78 = v33;
      if ( v7 )
      {
        v34 = *v33;
        if ( v34 + 1 < v34 )
          goto LABEL_72;
        pullResult = v34 + 1;
        if ( ULongLongMult(v34 + 1, 2uLL, &pullResult) < 0 )
          goto LABEL_73;
        v35 = *v33 + (unsigned __int64)v61;
        v36 = v61 & 0xFFFFFFFC;
        if ( v35 < v36 )
          goto LABEL_73;
        if ( v35 > v36 + 260 )
          goto LABEL_73;
        v37 = (unsigned __int64)v33 + pullResult + 2;
        if ( v37 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v37 > v71 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_73;
        }
      }
      if ( 2 * (unsigned int)*v33 + 2 >= v76 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
          v33 = v78;
        }
        if ( v7 )
        {
          if ( pullResult + 64 < pullResult )
            goto LABEL_72;
          pullResult += 64LL;
        }
        v76 = (2 * *v33 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v76);
        P = Heap;
        if ( !Heap )
        {
          v29 = -1073741801;
          goto LABEL_74;
        }
        v33 = v78;
      }
      memcpy_0(Heap, v33 + 1, 2LL * *v33);
      *((_WORD *)Heap + *v33) = 0;
    }
    else if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
    }
    if ( v67 && v64 < LOWORD(v67->Reserved) )
    {
      if ( v7 )
      {
        v38 = v74->OffsetToData;
        LODWORD(v38) = v38 & 0x7FFFFFFF;
        if ( v38 + v86[0] + 4 < v86[0] )
          goto LABEL_72;
        pullResult = v38 + v86[0] + 4;
        if ( pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult > v72 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_73;
        }
      }
      v39 = v74->OffsetToData;
      LODWORD(v39) = v39 & 0x7FFFFFFF;
      v40 = (unsigned __int16 *)(v86[0] + v39);
      v78 = v40;
      if ( v7 )
      {
        v41 = *v40;
        if ( v41 + 1 < v41 )
          goto LABEL_72;
        pullResult = v41 + 1;
        if ( ULongLongMult(v41 + 1, 2uLL, &pullResult) < 0 )
          goto LABEL_73;
        v42 = *v40 + (unsigned __int64)v61;
        v43 = v61 & 0xFFFFFFFC;
        if ( v42 < v43 )
          goto LABEL_73;
        if ( v42 > v43 + 260 )
          goto LABEL_73;
        v44 = (unsigned __int64)v40 + pullResult + 2;
        if ( v44 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
          || v44 > v72 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_73;
        }
      }
      v24 = v59;
      if ( 2 * (unsigned int)*v40 + 2 >= v77 )
      {
        if ( v59 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
          v59 = 0LL;
          v40 = v78;
          v24 = 0LL;
        }
        if ( v7 )
        {
          if ( pullResult + 64 < pullResult )
          {
            pullResult = -1LL;
            BaseSetLastNTError(-1073741701);
            v58 = 0;
            goto LABEL_200;
          }
          pullResult += 64LL;
        }
        v77 = (2 * *v40 + 64) & 0xFFFFFFC0;
        v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v77);
        v59 = v24;
        if ( !v24 )
        {
          BaseSetLastNTError(-1073741801);
          v58 = 0;
          goto LABEL_199;
        }
        v40 = v78;
      }
      memcpy_0(v24, v40 + 1, 2LL * *v40);
      *((_WORD *)v24 + *v40) = 0;
    }
    else
    {
      v24 = v59;
      if ( !v59 )
        goto LABEL_133;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
      v24 = 0LL;
      v59 = 0LL;
    }
    Heap = P;
LABEL_133:
    if ( !Heap )
    {
      if ( !v24 )
        goto LABEL_158;
LABEL_145:
      v45 = 2;
      goto LABEL_146;
    }
    if ( v24 )
    {
      LOBYTE(v45) = 1;
      v62 = 1;
      v46 = (unsigned __int16 *)Heap;
      v47 = (_BYTE *)v24 - (_BYTE *)Heap;
      while ( 1 )
      {
        v48 = *v46;
        if ( *v46 != *(unsigned __int16 *)((char *)v46 + v47) )
          break;
        ++v46;
        if ( !v48 )
        {
          v49 = 0;
          goto LABEL_140;
        }
      }
      v49 = v48 < *(unsigned __int16 *)((char *)v46 + v47) ? -1 : 1;
LABEL_140:
      if ( v49 > 0 )
        goto LABEL_145;
      if ( v49 )
        goto LABEL_147;
      v45 = 3;
    }
    else
    {
      v45 = 1;
    }
LABEL_146:
    v62 = v45;
LABEL_147:
    if ( (v45 & 1) != 0 )
    {
      v81 = (PCWCH)Heap;
      v73 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v73 + 8);
      ++v61;
    }
    if ( (v45 & 2) != 0 )
    {
      v81 = (PCWCH)v24;
      v74 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v74 + 8);
      ++v64;
    }
    LODWORD(v24) = 0;
    if ( v27 )
    {
      v28 = ConverStringWithHeapAlloc(v81);
      if ( v28 < 0 )
        goto LABEL_71;
      v50 = v75;
      v51 = v65;
    }
    else
    {
      v50 = (void *)v81;
      v51 = a2;
    }
  }
  while ( a3(a1, v51, (__int64)v50, a4) );
LABEL_155:
  v29 = -1073020921;
LABEL_74:
  BaseSetLastNTError(v29);
  v58 = (unsigned int)v24;
LABEL_199:
  v24 = v59;
LABEL_200:
  BaseDllFreeResourceId(v79);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v24 = v59;
  }
  if ( v24 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
  if ( ((unsigned __int64)v65 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v65);
    v65 = 0LL;
  }
  if ( v75 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
    v65 = 0LL;
  }
  return v58;
}
