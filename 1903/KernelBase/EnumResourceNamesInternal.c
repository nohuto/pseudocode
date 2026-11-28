/*
 * XREFs of EnumResourceNamesInternal @ 0x18001D858
 * Callers:
 *     EnumResourceNamesExW @ 0x18001F130 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x1800F5590 (EnumResourceNamesExA.c)
 *     EnumResourceNamesW @ 0x1800F5620 (EnumResourceNamesW.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x18001B110 (BasepMapModuleHandle.c)
 *     GetResourceDirectory @ 0x18001E6C0 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18001E75C (EnumFindResource.c)
 *     ULongLongMult @ 0x18001E830 (ULongLongMult.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18001E850 (GetMunResourceModuleForEnumIfExist.c)
 *     GetRcConfig @ 0x18001E938 (GetRcConfig.c)
 *     BaseDllMapResourceIdW @ 0x18001EF20 (BaseDllMapResourceIdW.c)
 *     CheckEnumFlags @ 0x18001F0DC (CheckEnumFlags.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x18007C540 (BaseDllFreeResourceId.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800F53C8 (ConverStringWithHeapAlloc.c)
 */

__int64 EnumResourceNamesInternal(
        __int64 a1,
        WCHAR *a2,
        unsigned int (__fastcall *a3)(__int64, PVOID, __int64, __int64),
        __int64 a4,
        ...)
{
  int ResourceDirectory; // edi
  int Resource; // r15d
  int v7; // r13d
  int v8; // ebx
  __int64 v9; // r10
  __int64 v10; // rcx
  PVOID v12; // rax
  int IsTypeExist; // eax
  int v14; // ebx
  int v15; // r12d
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
  __int64 v29; // rcx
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
  unsigned int v57; // [rsp+30h] [rbp-108h]
  PVOID v58; // [rsp+38h] [rbp-100h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int v60; // [rsp+48h] [rbp-F0h] BYREF
  int v61; // [rsp+4Ch] [rbp-ECh]
  PVOID P; // [rsp+50h] [rbp-E8h]
  unsigned int v63; // [rsp+58h] [rbp-E0h]
  PVOID v64; // [rsp+60h] [rbp-D8h]
  PIMAGE_RESOURCE_DATA_ENTRY v65; // [rsp+68h] [rbp-D0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v66; // [rsp+70h] [rbp-C8h] BYREF
  PVOID ResourceDllBase; // [rsp+78h] [rbp-C0h] BYREF
  PVOID DllHandle; // [rsp+80h] [rbp-B8h] BYREF
  int v69; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v71; // [rsp+98h] [rbp-A0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v72; // [rsp+A0h] [rbp-98h]
  PIMAGE_RESOURCE_DATA_ENTRY v73; // [rsp+A8h] [rbp-90h]
  __int64 v74; // [rsp+B0h] [rbp-88h]
  PVOID v75; // [rsp+B8h] [rbp-80h]
  unsigned int v76; // [rsp+C0h] [rbp-78h]
  unsigned int v77; // [rsp+C4h] [rbp-74h]
  unsigned __int16 *v78; // [rsp+C8h] [rbp-70h]
  __int64 v79; // [rsp+D0h] [rbp-68h] BYREF
  PCWCH v80; // [rsp+D8h] [rbp-60h]
  __int64 v81; // [rsp+E0h] [rbp-58h]
  int v82; // [rsp+E8h] [rbp-50h]
  int v83; // [rsp+ECh] [rbp-4Ch]
  unsigned __int64 v84; // [rsp+F0h] [rbp-48h] BYREF
  unsigned __int64 v85[8]; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v90; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v92; // [rsp+168h] [rbp+30h]
  __int64 v93; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v90 = va_arg(va1, _QWORD);
  v92 = va_arg(va1, _QWORD);
  v93 = va_arg(va1, _QWORD);
  v66 = 0LL;
  v65 = 0LL;
  v85[0] = 0LL;
  v84 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v81 = 0LL;
  P = 0LL;
  v58 = 0LL;
  v80 = 0LL;
  v76 = 0;
  v77 = 0;
  v64 = 0LL;
  v82 = 0;
  v75 = 0LL;
  v83 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v7 = v90 & 8;
  pullResult = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v79 = 0LL;
  v69 = 0;
  v8 = v90 & 0x10;
  if ( !(unsigned int)CheckEnumFlags((__int64 *)va, 0LL) || (v74 = BaseDllMapResourceIdW(v9), v74 == -1) )
  {
    v10 = 3221225485LL;
LABEL_3:
    BaseSetLastNTError(v10);
    return 0LL;
  }
  v12 = BasepMapModuleHandle(a1, 1);
  DllHandle = v12;
  if ( !v8 && (int)GetRcConfig(v12, v7 != 0, &v79) >= 0 )
  {
    IsTypeExist = LdrRscIsTypeExist(v79, v74, 0LL, &v69);
    if ( IsTypeExist < 0 )
    {
      v10 = (unsigned int)IsTypeExist;
      goto LABEL_3;
    }
  }
  v14 = v90;
  v15 = v90 & 2;
  if ( (v90 & 2) != 0 )
  {
    if ( !v79 || (*(_BYTE *)(v79 + 16) & 1) == 0 )
      goto LABEL_23;
    if ( (v69 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_25;
    }
    v16 = (_WORD)v92
        ? LdrLoadAlternateResourceModuleEx(DllHandle, v92, &ResourceDllBase, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule(DllHandle, (PWSTR)&ResourceDllBase);
    if ( v16 < 0 )
    {
LABEL_23:
      ResourceDirectory = -1073020927;
      goto LABEL_25;
    }
    if ( v7 )
    {
      LOBYTE(v17) = 1;
      MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v70, 256LL, v17);
      v19 = v70;
      if ( MappingSize < 0 )
        v19 = 0LL;
      v70 = v19;
    }
    ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v70, v14, (unsigned int)&v60, (__int64)&v84);
    if ( ResourceDirectory >= 0 )
      ResourceDirectory = EnumFindResource(ResourceDllBase, v14 | 0x200u, &v65);
  }
LABEL_25:
  if ( (v14 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist((unsigned int)&DllHandle, v14, v74, (unsigned int)&v79, (__int64)&v69);
    if ( (v69 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      if ( v7 )
      {
        LOBYTE(v20) = 1;
        v21 = LdrpResGetMappingSize(DllHandle, &v71, 256LL, v20);
        v22 = v71;
        if ( v21 < 0 )
          v22 = 0LL;
        v71 = v22;
      }
      v23 = DllHandle;
      Resource = GetResourceDirectory((_DWORD)DllHandle, v71, v14, (unsigned int)&v60, (__int64)v85);
      if ( Resource >= 0 )
        Resource = EnumFindResource(v23, v14 | 0x200u, &v66);
    }
  }
  v10 = 0LL;
  if ( (v14 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v10 = (unsigned int)Resource;
  }
  else if ( (v14 & 1) != 0 && (~(_BYTE)v14 & 2) != 0 && Resource < 0 )
  {
    v10 = (unsigned int)Resource;
  }
  if ( (v14 & 1) == 0 && v15 && ResourceDirectory < 0 )
    v10 = (unsigned int)ResourceDirectory;
  LODWORD(v24) = 0;
  if ( (int)v10 < 0 )
    goto LABEL_3;
  v57 = 1;
  if ( v65 )
  {
    if ( v7 )
    {
      v25 = v65 + 1;
      if ( &v65[1] < v65 )
        goto LABEL_74;
      pullResult = (ULONGLONG)&v65[1];
      if ( (unsigned __int64)v25 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v25 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_75;
      }
    }
    v72 = v65 + 1;
  }
  if ( !v66 )
    goto LABEL_59;
  if ( v7 )
  {
    v26 = v66 + 1;
    if ( &v66[1] >= v66 )
    {
      pullResult = (ULONGLONG)&v66[1];
      if ( (unsigned __int64)v26 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v26 > v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_75;
      }
      goto LABEL_58;
    }
LABEL_74:
    pullResult = -1LL;
    goto LABEL_75;
  }
LABEL_58:
  v73 = v66 + 1;
LABEL_59:
  v60 = 0;
  v63 = 0;
  if ( v7
    && (v65
     && LOWORD(v65->Reserved)
     && (ULongLongMult(LOWORD(v65->Reserved), 8uLL, &pullResult) < 0
      || (unsigned __int64)v65 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v65 + pullResult > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v66
     && LOWORD(v66->Reserved)
     && (ULongLongMult(LOWORD(v66->Reserved), 8uLL, &pullResult) < 0
      || (unsigned __int64)v66 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v66 + pullResult > v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_75;
  }
  v27 = v93 & 1;
  if ( (v93 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v28 = ConverStringWithHeapAlloc(a2);
      if ( v28 < 0 )
      {
LABEL_73:
        v29 = (unsigned int)v28;
        goto LABEL_76;
      }
    }
    else
    {
      v64 = a2;
    }
  }
  Heap = P;
  do
  {
    if ( (!v65 || v60 >= LOWORD(v65->Reserved)) && (!v66 || v63 >= LOWORD(v66->Reserved)) )
    {
LABEL_160:
      v60 = (unsigned int)v24;
      v52 = (unsigned int)v24;
      v63 = (unsigned int)v24;
      if ( !v7
        || (!v65
         || HIWORD(v65->Reserved) == (_WORD)v24
         || ULongLongMult(HIWORD(v65->Reserved), 8uLL, &pullResult) >= 0
         && (unsigned __int64)&v65[1] >= ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
         && (unsigned __int64)&v65[1] <= v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
        && (!v66
         || HIWORD(v66->Reserved) == (_WORD)v24
         || ULongLongMult(HIWORD(v66->Reserved), 8uLL, &pullResult) >= 0
         && (unsigned __int64)&v66[1] >= ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
         && (unsigned __int64)&v66[1] <= v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)) )
      {
        while ( 1 )
        {
          if ( (!v65 || v60 >= HIWORD(v65->Reserved)) && (!v66 || v52 >= HIWORD(v66->Reserved)) )
            goto LABEL_201;
          v53 = v65 && v60 < HIWORD(v65->Reserved) ? LOWORD(v72->OffsetToData) : -1LL;
          v54 = v66 && v52 < HIWORD(v66->Reserved) ? LOWORD(v73->OffsetToData) : -1LL;
          if ( v53 == -1 )
            break;
          if ( v54 == -1 )
          {
            v55 = 1;
            goto LABEL_191;
          }
          LOBYTE(v55) = 1;
          v61 = 1;
          if ( (int)v53 - (int)v54 > 0 )
            goto LABEL_190;
          if ( (_DWORD)v53 == (_DWORD)v54 )
          {
            v55 = 3;
            goto LABEL_191;
          }
LABEL_192:
          if ( (v55 & 1) != 0 )
          {
            v81 = v53;
            v72 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v72 + 8);
            ++v60;
          }
          if ( (v55 & 2) != 0 )
          {
            v81 = v54;
            v73 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v73 + 8);
            v63 = ++v52;
          }
          if ( v27 )
            v56 = v64;
          else
            v56 = a2;
          if ( !a3(a1, v56, v81, a4) )
            goto LABEL_157;
        }
        if ( v54 == -1 )
          goto LABEL_201;
LABEL_190:
        v55 = 2;
LABEL_191:
        v61 = v55;
        goto LABEL_192;
      }
LABEL_75:
      v29 = 3221225595LL;
      goto LABEL_76;
    }
    if ( v65 && v60 < LOWORD(v65->Reserved) )
    {
      if ( v7 )
      {
        OffsetToData = v72->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        if ( OffsetToData + v84 + 4 < v84 )
          goto LABEL_74;
        pullResult = OffsetToData + v84 + 4;
        if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_75;
        }
      }
      v32 = v72->OffsetToData;
      LODWORD(v32) = v32 & 0x7FFFFFFF;
      v33 = (unsigned __int16 *)(v84 + v32);
      v78 = v33;
      if ( v7 )
      {
        v34 = *v33;
        if ( v34 + 1 < v34 )
          goto LABEL_74;
        pullResult = v34 + 1;
        if ( ULongLongMult(v34 + 1, 2uLL, &pullResult) < 0 )
          goto LABEL_75;
        v35 = *v33 + (unsigned __int64)v60;
        v36 = v60 & 0xFFFFFFFC;
        if ( v35 < v36 )
          goto LABEL_75;
        if ( v35 > v36 + 260 )
          goto LABEL_75;
        v37 = (unsigned __int64)v33 + pullResult + 2;
        if ( v37 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v37 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_75;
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
            goto LABEL_74;
          pullResult += 64LL;
        }
        v76 = (2 * *v33 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v76);
        P = Heap;
        if ( !Heap )
        {
          v29 = 3221225495LL;
          goto LABEL_76;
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
    if ( v66 && v63 < LOWORD(v66->Reserved) )
    {
      if ( v7 )
      {
        v38 = v73->OffsetToData;
        LODWORD(v38) = v38 & 0x7FFFFFFF;
        if ( v38 + v85[0] + 4 < v85[0] )
          goto LABEL_74;
        pullResult = v38 + v85[0] + 4;
        if ( pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult > v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_75;
        }
      }
      v39 = v73->OffsetToData;
      LODWORD(v39) = v39 & 0x7FFFFFFF;
      v40 = (unsigned __int16 *)(v85[0] + v39);
      v78 = v40;
      if ( v7 )
      {
        v41 = *v40;
        if ( v41 + 1 < v41 )
          goto LABEL_74;
        pullResult = v41 + 1;
        if ( ULongLongMult(v41 + 1, 2uLL, &pullResult) < 0 )
          goto LABEL_75;
        v42 = *v40 + (unsigned __int64)v60;
        v43 = v60 & 0xFFFFFFFC;
        if ( v42 < v43 )
          goto LABEL_75;
        if ( v42 > v43 + 260 )
          goto LABEL_75;
        v44 = (unsigned __int64)v40 + pullResult + 2;
        if ( v44 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
          || v44 > v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_75;
        }
      }
      v24 = v58;
      if ( 2 * (unsigned int)*v40 + 2 >= v77 )
      {
        if ( v58 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
          v58 = 0LL;
          v40 = v78;
          v24 = 0LL;
        }
        if ( v7 )
        {
          if ( pullResult + 64 < pullResult )
          {
            pullResult = -1LL;
            BaseSetLastNTError(3221225595LL);
            v57 = 0;
            goto LABEL_202;
          }
          pullResult += 64LL;
        }
        v77 = (2 * *v40 + 64) & 0xFFFFFFC0;
        v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v77);
        v58 = v24;
        if ( !v24 )
        {
          BaseSetLastNTError(3221225495LL);
          v57 = 0;
          goto LABEL_201;
        }
        v40 = v78;
      }
      memcpy_0(v24, v40 + 1, 2LL * *v40);
      *((_WORD *)v24 + *v40) = 0;
    }
    else
    {
      v24 = v58;
      if ( !v58 )
        goto LABEL_135;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
      v24 = 0LL;
      v58 = 0LL;
    }
    Heap = P;
LABEL_135:
    if ( !Heap )
    {
      if ( !v24 )
        goto LABEL_160;
LABEL_147:
      v45 = 2;
      goto LABEL_148;
    }
    if ( v24 )
    {
      LOBYTE(v45) = 1;
      v61 = 1;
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
          goto LABEL_142;
        }
      }
      v49 = v48 < *(unsigned __int16 *)((char *)v46 + v47) ? -1 : 1;
LABEL_142:
      if ( v49 > 0 )
        goto LABEL_147;
      if ( v49 )
        goto LABEL_149;
      v45 = 3;
    }
    else
    {
      v45 = 1;
    }
LABEL_148:
    v61 = v45;
LABEL_149:
    if ( (v45 & 1) != 0 )
    {
      v80 = (PCWCH)Heap;
      v72 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v72 + 8);
      ++v60;
    }
    if ( (v45 & 2) != 0 )
    {
      v80 = (PCWCH)v24;
      v73 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v73 + 8);
      ++v63;
    }
    LODWORD(v24) = 0;
    if ( v27 )
    {
      v28 = ConverStringWithHeapAlloc(v80);
      if ( v28 < 0 )
        goto LABEL_73;
      v50 = v75;
      v51 = v64;
    }
    else
    {
      v50 = (void *)v80;
      v51 = a2;
    }
  }
  while ( a3(a1, v51, (__int64)v50, a4) );
LABEL_157:
  v29 = 3221946375LL;
LABEL_76:
  BaseSetLastNTError(v29);
  v57 = (unsigned int)v24;
LABEL_201:
  v24 = v58;
LABEL_202:
  BaseDllFreeResourceId(v74);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v24 = v58;
  }
  if ( v24 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
  if ( ((unsigned __int64)v64 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v64);
    v64 = 0LL;
  }
  if ( v75 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
    v64 = 0LL;
  }
  return v57;
}
