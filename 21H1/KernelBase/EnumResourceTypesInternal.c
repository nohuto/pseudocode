/*
 * XREFs of EnumResourceTypesInternal @ 0x1800FFA14
 * Callers:
 *     EnumResourceTypesExA @ 0x1800FF9C0 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x1800FF9F0 (EnumResourceTypesExW.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180026B68 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     GetResourceDirectory @ 0x180047EB4 (GetResourceDirectory.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180048028 (GetMunResourceModuleForEnumIfExist.c)
 *     GetRcConfig @ 0x180048110 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x180048808 (CheckEnumFlags.c)
 *     ULongLongMult @ 0x1800488C0 (ULongLongMult.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800FF738 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceTypesInternal(
        __int64 a1,
        unsigned int (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        int a4,
        LANGID a5,
        char a6)
{
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r13
  int ResourceDirectory; // ebx
  int v10; // esi
  int v11; // edi
  NTSTATUS v12; // ecx
  PVOID v14; // rax
  int v15; // r10d
  int v16; // r11d
  int v17; // r12d
  int v18; // r14d
  NTSTATUS AlternateResourceModule; // eax
  __int64 v20; // r9
  int MappingSize; // eax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  PVOID v25; // rsi
  int v26; // edi
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  PVOID Heap; // r14
  __int64 v30; // rcx
  __int64 v31; // rbx
  unsigned __int16 *v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  NTSTATUS IsTypeExist; // ecx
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
  NTSTATUS v50; // eax
  void *v51; // rdx
  unsigned int v52; // ebx
  __int64 v53; // r8
  __int64 v54; // rdx
  int v55; // eax
  unsigned int v56; // [rsp+30h] [rbp-F8h]
  PVOID v57; // [rsp+38h] [rbp-F0h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-E8h] BYREF
  ULONG v59; // [rsp+48h] [rbp-E0h] BYREF
  int v60; // [rsp+4Ch] [rbp-DCh]
  int v61; // [rsp+50h] [rbp-D8h]
  PVOID P; // [rsp+58h] [rbp-D0h]
  unsigned int v63; // [rsp+60h] [rbp-C8h]
  int v64; // [rsp+64h] [rbp-C4h] BYREF
  PVOID DllHandle; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int16 *v66; // [rsp+70h] [rbp-B8h]
  PVOID ResourceDllBase; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v68; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int16 *v70; // [rsp+90h] [rbp-98h]
  unsigned __int16 *v71; // [rsp+98h] [rbp-90h]
  PVOID v72; // [rsp+A0h] [rbp-88h] BYREF
  unsigned int v73; // [rsp+A8h] [rbp-80h]
  unsigned int v74; // [rsp+ACh] [rbp-7Ch]
  int v75; // [rsp+B0h] [rbp-78h]
  PCWCH UnicodeString; // [rsp+B8h] [rbp-70h]
  __int64 v77; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v78; // [rsp+C8h] [rbp-60h] BYREF
  unsigned __int64 v79; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v80; // [rsp+D8h] [rbp-50h]
  ULONG v81[18]; // [rsp+E0h] [rbp-48h] BYREF
  int v85; // [rsp+148h] [rbp+20h] BYREF

  v85 = a4;
  v7 = 0LL;
  v8 = 0LL;
  v79 = 0LL;
  v78 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  v80 = 0LL;
  P = 0LL;
  v57 = 0LL;
  UnicodeString = 0LL;
  v72 = 0LL;
  v81[0] = 0;
  v73 = 0;
  v74 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  v10 = 0;
  v11 = a4 & 8;
  LODWORD(v66) = v11;
  pullResult = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v77 = 0LL;
  v64 = 0;
  v75 = a4 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&v85, 0) )
  {
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = BasepMapModuleHandle(a1, 1);
  DllHandle = v14;
  if ( !v16 )
    GetRcConfig((__int64)v14, v15, (__int64)&v77);
  v17 = v85;
  v18 = v85 & 2;
  if ( (v85 & 2) != 0 )
  {
    if ( v77
      && (*(_BYTE *)(v77 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule(DllHandle, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx(DllHandle, a5, &ResourceDllBase, 0LL, 0x80u)),
          AlternateResourceModule >= 0) )
    {
      if ( v11 )
      {
        LOBYTE(v20) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v68, 256LL, v20);
        v22 = v68;
        if ( MappingSize < 0 )
          v22 = 0LL;
        v68 = v22;
      }
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v68, v17, &v59, &v78);
      if ( ResourceDirectory >= 0 )
        v8 = v78;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  if ( (v17 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist(&DllHandle, v17, 0LL, &v77, 0LL);
    if ( (_DWORD)v66 )
    {
      v23 = LdrpResGetMappingSize(DllHandle, &v69, 256LL, 0LL);
      v24 = v69;
      if ( v23 < 0 )
        v24 = 0LL;
      v69 = v24;
    }
    v10 = GetResourceDirectory(DllHandle, v69, v17, &v59, &v79);
    if ( v10 >= 0 )
      v7 = v79;
  }
  v12 = 0;
  if ( (v17 & 3) == 3 && ResourceDirectory < 0 && v10 < 0 )
  {
    v12 = v10;
  }
  else if ( (v17 & 1) != 0 && (~(_BYTE)v17 & 2) != 0 && v10 < 0 )
  {
    v12 = v10;
  }
  LODWORD(v25) = 0;
  if ( (v17 & 1) == 0 && v18 && ResourceDirectory < 0 )
    v12 = ResourceDirectory;
  if ( v12 < 0 )
    goto LABEL_3;
  v56 = 1;
  v26 = (int)v66;
  if ( v8 )
  {
    if ( (_DWORD)v66 )
    {
      v27 = v8 + 16;
      if ( v8 + 16 < v8 )
        goto LABEL_89;
      pullResult = v8 + 16;
      if ( v27 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v27 > v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_90;
      }
    }
    v70 = (unsigned __int16 *)(v8 + 16);
  }
  if ( !v7 )
    goto LABEL_52;
  if ( (_DWORD)v66 )
  {
    v28 = v7 + 16;
    if ( v7 + 16 >= v7 )
    {
      pullResult = v7 + 16;
      if ( v28 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || v28 > v69 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_90;
      }
      goto LABEL_51;
    }
LABEL_89:
    pullResult = -1LL;
    goto LABEL_90;
  }
LABEL_51:
  v71 = (unsigned __int16 *)(v7 + 16);
LABEL_52:
  v59 = 0;
  v63 = 0;
  if ( (_DWORD)v66
    && (v8
     && *(_WORD *)(v8 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v8 + 12), 8uLL, &pullResult) < 0
      || pullResult + v8 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v8 > v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v7
     && *(_WORD *)(v7 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0
      || pullResult + v7 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v7 > v69 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_90;
  }
  Heap = P;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (!v8 || v59 >= *(unsigned __int16 *)(v8 + 12)) && (!v7 || v63 >= *(unsigned __int16 *)(v7 + 12)) )
        {
LABEL_164:
          v59 = (unsigned int)v25;
          v52 = (unsigned int)v25;
          v63 = (unsigned int)v25;
          if ( !v26
            || (!v8
             || *(_WORD *)(v8 + 14) == (_WORD)v25
             || ULongLongMult(*(unsigned __int16 *)(v8 + 14), 8uLL, &pullResult) >= 0
             && pullResult + v8 >= ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
             && pullResult + v8 <= v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
            && (!v7
             || *(_WORD *)(v7 + 14) == (_WORD)v25
             || ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) >= 0
             && pullResult + v7 >= ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
             && pullResult + v7 <= v69 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)) )
          {
            while ( 1 )
            {
              if ( (!v8 || v59 >= *(unsigned __int16 *)(v8 + 14)) && (!v7 || v52 >= *(unsigned __int16 *)(v7 + 14)) )
                goto LABEL_221;
              v53 = v8 && v59 < *(unsigned __int16 *)(v8 + 14) ? *v70 : -1LL;
              v54 = v7 && v52 < *(unsigned __int16 *)(v7 + 14) ? *v71 : -1LL;
              if ( v53 == -1 )
                break;
              if ( v54 == -1 )
              {
                v55 = 1;
              }
              else
              {
                LOBYTE(v55) = 1;
                v61 = 1;
                if ( (int)v53 - (int)v54 > 0 )
                  goto LABEL_194;
                if ( (_DWORD)v53 != (_DWORD)v54 )
                  goto LABEL_196;
                v55 = 3;
              }
LABEL_195:
              v61 = v55;
LABEL_196:
              if ( (v55 & 1) != 0 )
              {
                v80 = v53;
                v70 += 4;
                ++v59;
              }
              if ( (v55 & 2) != 0 )
              {
                v80 = v54;
                v71 += 4;
                v63 = ++v52;
              }
              if ( v75 != (_DWORD)v25 || !v77 )
                goto LABEL_217;
              v64 = (int)v25;
              IsTypeExist = LdrRscIsTypeExist(v77, v80, 0LL, &v64);
              v60 = IsTypeExist;
              if ( IsTypeExist >= 0 )
              {
                if ( (v64 & 0x60000) == 0x60000 || (v64 & 0x40000) != 0 && (v17 & 6) == 0 )
                {
                  IsTypeExist = -1073020925;
                  v60 = -1073020925;
                  goto LABEL_215;
                }
                if ( (v64 & 0x20000) != 0 )
                {
                  if ( (v17 & 1) == 0 )
                    IsTypeExist = -1073020925;
                  v60 = IsTypeExist;
                }
                if ( IsTypeExist >= 0 )
                {
LABEL_217:
                  if ( !a2(a1, v80, a3) )
                    goto LABEL_218;
                }
                else
                {
LABEL_215:
                  if ( v26 )
                    goto LABEL_219;
                  v60 = (int)v25;
                }
              }
              else if ( v26 )
              {
                v60 = -1073020925;
                goto LABEL_220;
              }
            }
            if ( v54 == -1 )
              goto LABEL_221;
LABEL_194:
            v55 = 2;
            goto LABEL_195;
          }
LABEL_90:
          IsTypeExist = -1073741701;
          goto LABEL_219;
        }
        if ( v8 && v59 < *(unsigned __int16 *)(v8 + 12) )
        {
          if ( v26 )
          {
            v30 = *(unsigned int *)v70;
            LODWORD(v30) = v30 & 0x7FFFFFFF;
            if ( v30 + v78 + 4 < v78 )
              goto LABEL_89;
            pullResult = v30 + v78 + 4;
            if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || pullResult > v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_90;
            }
          }
          v31 = *(unsigned int *)v70;
          LODWORD(v31) = v31 & 0x7FFFFFFF;
          v32 = (unsigned __int16 *)(v78 + v31);
          v66 = v32;
          if ( v26 )
          {
            v33 = *v32;
            if ( v33 + 1 < v33 )
              goto LABEL_89;
            pullResult = v33 + 1;
            if ( ULongLongMult(v33 + 1, 2uLL, &pullResult) < 0 )
              goto LABEL_90;
            v34 = *v32 + (unsigned __int64)v59;
            v35 = v59 & 0xFFFFFFFC;
            if ( v34 < v35 )
              goto LABEL_90;
            if ( v34 > v35 + 260 )
              goto LABEL_90;
            v36 = (unsigned __int64)v32 + pullResult + 2;
            if ( v36 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v36 > v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_90;
            }
          }
          if ( 2 * (unsigned int)*v32 + 2 >= v73 )
          {
            if ( Heap )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              P = 0LL;
              v32 = v66;
            }
            if ( v26 )
            {
              if ( pullResult + 64 < pullResult )
                goto LABEL_89;
              pullResult += 64LL;
            }
            v73 = (2 * *v32 + 64) & 0xFFFFFFC0;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v73);
            P = Heap;
            if ( !Heap )
            {
              IsTypeExist = -1073741801;
              goto LABEL_219;
            }
            LOBYTE(v17) = v85;
            v32 = v66;
          }
          memcpy_0(Heap, v32 + 1, 2LL * *v32);
          *((_WORD *)Heap + *v32) = 0;
        }
        else if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
          LOBYTE(v17) = v85;
        }
        if ( v7 && v63 < *(unsigned __int16 *)(v7 + 12) )
        {
          if ( v26 )
          {
            v38 = *(unsigned int *)v71;
            LODWORD(v38) = v38 & 0x7FFFFFFF;
            if ( v38 + v79 + 4 < v79 )
              goto LABEL_89;
            pullResult = v38 + v79 + 4;
            if ( pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
              || pullResult > v69 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_90;
            }
          }
          v39 = *(unsigned int *)v71;
          LODWORD(v39) = v39 & 0x7FFFFFFF;
          v40 = (unsigned __int16 *)(v79 + v39);
          v66 = v40;
          if ( v26 )
          {
            v41 = *v40;
            if ( v41 + 1 < v41 )
              goto LABEL_89;
            pullResult = v41 + 1;
            if ( ULongLongMult(v41 + 1, 2uLL, &pullResult) < 0 )
              goto LABEL_90;
            v42 = *v40 + (unsigned __int64)v59;
            v43 = v59 & 0xFFFFFFFC;
            if ( v42 < v43 )
              goto LABEL_90;
            if ( v42 > v43 + 260 )
              goto LABEL_90;
            v44 = (unsigned __int64)v40 + pullResult + 2;
            if ( v44 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
              || v44 > v69 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_90;
            }
          }
          v25 = v57;
          if ( 2 * (unsigned int)*v40 + 2 >= v74 )
          {
            if ( v57 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
              v57 = 0LL;
              v40 = v66;
              v25 = 0LL;
            }
            if ( v26 )
            {
              if ( pullResult + 64 < pullResult )
              {
                pullResult = -1LL;
                BaseSetLastNTError(-1073741701);
                v56 = 0;
                goto LABEL_222;
              }
              pullResult += 64LL;
            }
            v74 = (2 * *v40 + 64) & 0xFFFFFFC0;
            v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v74);
            v57 = v25;
            if ( !v25 )
            {
              BaseSetLastNTError(-1073741801);
              v56 = 0;
              goto LABEL_221;
            }
            LOBYTE(v17) = v85;
            v40 = v66;
          }
          memcpy_0(v25, v40 + 1, 2LL * *v40);
          *((_WORD *)v25 + *v40) = 0;
        }
        else
        {
          v25 = v57;
          if ( !v57 )
            goto LABEL_122;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
          v25 = 0LL;
          v57 = 0LL;
          LOBYTE(v17) = v85;
        }
        Heap = P;
LABEL_122:
        if ( !Heap )
        {
          if ( !v25 )
            goto LABEL_164;
LABEL_134:
          v45 = 2;
          goto LABEL_135;
        }
        if ( v25 )
        {
          LOBYTE(v45) = 1;
          v61 = 1;
          v46 = (unsigned __int16 *)Heap;
          v47 = (_BYTE *)v25 - (_BYTE *)Heap;
          while ( 1 )
          {
            v48 = *v46;
            if ( *v46 != *(unsigned __int16 *)((char *)v46 + v47) )
              break;
            ++v46;
            if ( !v48 )
            {
              v49 = 0;
              goto LABEL_129;
            }
          }
          v49 = v48 < *(unsigned __int16 *)((char *)v46 + v47) ? -1 : 1;
LABEL_129:
          if ( v49 > 0 )
            goto LABEL_134;
          if ( v49 )
            goto LABEL_136;
          v45 = 3;
        }
        else
        {
          v45 = 1;
        }
LABEL_135:
        v61 = v45;
LABEL_136:
        if ( (v45 & 1) != 0 )
        {
          UnicodeString = (PCWCH)Heap;
          v70 += 4;
          ++v59;
        }
        if ( (v45 & 2) != 0 )
        {
          UnicodeString = (PCWCH)v25;
          v71 += 4;
          ++v63;
        }
        LODWORD(v25) = 0;
        if ( v75 || !v77 )
          goto LABEL_157;
        v64 = 0;
        IsTypeExist = LdrRscIsTypeExist(v77, UnicodeString, 0LL, &v64);
        v60 = IsTypeExist;
        if ( IsTypeExist >= 0 )
          break;
        if ( v26 )
        {
          v60 = -1073020925;
          goto LABEL_220;
        }
      }
      if ( (v64 & 0x60000) == 0x60000 || (v64 & 0x40000) != 0 && (v17 & 6) == 0 )
      {
        IsTypeExist = -1073020925;
        v60 = -1073020925;
        goto LABEL_155;
      }
      if ( (v64 & 0x20000) != 0 )
      {
        if ( (v17 & 1) == 0 )
          IsTypeExist = -1073020925;
        v60 = IsTypeExist;
      }
      if ( IsTypeExist >= 0 )
        break;
LABEL_155:
      if ( v26 )
        goto LABEL_219;
      v60 = 0;
    }
LABEL_157:
    if ( (a6 & 1) != 0 )
    {
      v50 = ConverStringWithHeapAlloc(UnicodeString, &v72, v81);
      v60 = v50;
      if ( v50 < 0 )
      {
        IsTypeExist = v50;
        goto LABEL_219;
      }
      v51 = v72;
    }
    else
    {
      v51 = (void *)UnicodeString;
    }
  }
  while ( a2(a1, (__int64)v51, a3) );
LABEL_218:
  IsTypeExist = -1073020921;
LABEL_219:
  BaseSetLastNTError(IsTypeExist);
LABEL_220:
  v56 = (unsigned int)v25;
LABEL_221:
  v25 = v57;
LABEL_222:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v25 = v57;
  }
  if ( v25 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
  if ( v72 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
    v72 = 0LL;
  }
  return v56;
}
