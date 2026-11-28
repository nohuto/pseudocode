/*
 * XREFs of EnumResourceTypesInternal @ 0x1800E0EA0
 * Callers:
 *     EnumResourceTypesExA @ 0x1800E0E50 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x1800E0E80 (EnumResourceTypesExW.c)
 * Callees:
 *     GetResourceDirectory @ 0x180020798 (GetResourceDirectory.c)
 *     GetRcConfig @ 0x1800208E4 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x180021020 (CheckEnumFlags.c)
 *     ULongLongMult @ 0x180021068 (ULongLongMult.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180038290 (BasepMapModuleHandle.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800E0BD8 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceTypesInternal(__int64 a1, __int64 a2, __int64 a3, int a4, LANGID a5, char a6)
{
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r13
  int ResourceDirectory; // ebx
  int v10; // esi
  int v11; // edi
  NTSTATUS v12; // ecx
  PVOID v14; // rax
  int v15; // r10d
  unsigned __int64 v16; // r12
  int v17; // r11d
  int v18; // r14d
  NTSTATUS AlternateResourceModule; // eax
  __int64 v20; // r9
  int MappingSize; // eax
  __int64 v22; // rcx
  int v23; // edi
  int v24; // eax
  __int64 v25; // rcx
  PVOID v26; // rsi
  int v27; // edi
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  PVOID Heap; // r14
  __int64 v31; // rcx
  __int64 v32; // rbx
  unsigned __int16 *v33; // rbx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  NTSTATUS IsTypeExist; // ecx
  __int64 v39; // rcx
  __int64 v40; // rbx
  unsigned __int16 *v41; // rbx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  int v46; // eax
  unsigned __int16 *v47; // rcx
  signed __int64 v48; // r8
  unsigned __int16 v49; // dx
  int v50; // ecx
  NTSTATUS v51; // eax
  unsigned int v52; // ebx
  unsigned __int64 v53; // r12
  __int64 v54; // r8
  __int64 v55; // rdx
  int v56; // eax
  unsigned int v57; // [rsp+30h] [rbp-E8h]
  PVOID v58; // [rsp+38h] [rbp-E0h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-D8h] BYREF
  ULONG v60; // [rsp+48h] [rbp-D0h] BYREF
  int v61; // [rsp+4Ch] [rbp-CCh]
  int v62; // [rsp+50h] [rbp-C8h]
  PVOID P; // [rsp+58h] [rbp-C0h]
  unsigned int v64; // [rsp+60h] [rbp-B8h]
  int v65; // [rsp+64h] [rbp-B4h] BYREF
  unsigned __int16 *v66; // [rsp+68h] [rbp-B0h]
  PVOID ResourceDllBase; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v68; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int16 *v70; // [rsp+88h] [rbp-90h]
  unsigned __int16 *v71; // [rsp+90h] [rbp-88h]
  PVOID v72; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v73; // [rsp+A0h] [rbp-78h]
  unsigned int v74; // [rsp+A4h] [rbp-74h]
  int v75; // [rsp+A8h] [rbp-70h]
  PCWCH UnicodeString; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v77; // [rsp+B8h] [rbp-60h] BYREF
  unsigned __int64 v78; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v80; // [rsp+D0h] [rbp-48h]
  ULONG v81[16]; // [rsp+D8h] [rbp-40h] BYREF
  int v82; // [rsp+138h] [rbp+20h] BYREF

  v82 = a4;
  v7 = 0LL;
  v8 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  v80 = 0LL;
  P = 0LL;
  v58 = 0LL;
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
  v79 = 0LL;
  v65 = 0;
  v75 = a4 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&v82, 0) )
  {
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = BasepMapModuleHandle(a1, 1);
  v16 = (unsigned __int64)v14;
  if ( !v17 )
    GetRcConfig((__int64)v14, v15, (__int64)&v79);
  v18 = v82 & 2;
  if ( (v82 & 2) != 0 )
  {
    if ( v79
      && (*(_BYTE *)(v79 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule((PVOID)v16, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx((PVOID)v16, a5, &ResourceDllBase, 0LL, 0x80u)),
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
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v68, v82, &v60, &v77);
      if ( ResourceDirectory >= 0 )
        v8 = v77;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  v23 = v82 & 1;
  if ( (v82 & 1) != 0 )
  {
    if ( (_DWORD)v66 )
    {
      v24 = LdrpResGetMappingSize(v16, &v69, 256LL, 0LL);
      v25 = v69;
      if ( v24 < 0 )
        v25 = 0LL;
      v69 = v25;
    }
    v10 = GetResourceDirectory((void *)v16, v69, v82, &v60, &v78);
    if ( v10 >= 0 )
      v7 = v78;
  }
  v12 = 0;
  if ( (v82 & 3) == 3 && ResourceDirectory < 0 && v10 < 0 )
  {
    v12 = v10;
  }
  else if ( v23 && (~(_BYTE)v82 & 2) != 0 && v10 < 0 )
  {
    v12 = v10;
  }
  LODWORD(v26) = 0;
  if ( (v82 & 1) == 0 && v18 && ResourceDirectory < 0 )
    v12 = ResourceDirectory;
  if ( v12 < 0 )
    goto LABEL_3;
  v57 = 1;
  v27 = (int)v66;
  if ( v8 )
  {
    if ( (_DWORD)v66 )
    {
      v28 = v8 + 16;
      if ( v8 + 16 < v8 )
        goto LABEL_89;
      pullResult = v8 + 16;
      if ( v28 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v28 > v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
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
    v29 = v7 + 16;
    if ( v7 + 16 >= v7 )
    {
      pullResult = v7 + 16;
      if ( v29 < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || v29 > v69 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
        goto LABEL_90;
      goto LABEL_51;
    }
LABEL_89:
    pullResult = -1LL;
    goto LABEL_90;
  }
LABEL_51:
  v71 = (unsigned __int16 *)(v7 + 16);
LABEL_52:
  v60 = 0;
  v64 = 0;
  if ( (_DWORD)v66
    && (v8
     && *(_WORD *)(v8 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v8 + 12), 8uLL, &pullResult) < 0
      || pullResult + v8 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v8 > v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v7
     && *(_WORD *)(v7 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0
      || pullResult + v7 < (v16 & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v7 > v69 + (v16 & 0xFFFFFFFFFFFFFFFCuLL))) )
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
        if ( (!v8 || v60 >= *(unsigned __int16 *)(v8 + 12)) && (!v7 || v64 >= *(unsigned __int16 *)(v7 + 12)) )
        {
LABEL_163:
          v60 = (unsigned int)v26;
          v52 = (unsigned int)v26;
          v64 = (unsigned int)v26;
          if ( !v27
            || (!v8
             || *(_WORD *)(v8 + 14) == (_WORD)v26
             || ULongLongMult(*(unsigned __int16 *)(v8 + 14), 8uLL, &pullResult) >= 0
             && pullResult + v8 >= ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
             && pullResult + v8 <= v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
            && (!v7
             || *(_WORD *)(v7 + 14) == (_WORD)v26
             || ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) >= 0
             && (v53 = v16 & 0xFFFFFFFFFFFFFFFCuLL, pullResult + v7 >= v53)
             && pullResult + v7 <= v53 + v69) )
          {
            while ( 1 )
            {
              if ( (!v8 || v60 >= *(unsigned __int16 *)(v8 + 14)) && (!v7 || v52 >= *(unsigned __int16 *)(v7 + 14)) )
                goto LABEL_220;
              v54 = v8 && v60 < *(unsigned __int16 *)(v8 + 14) ? *v70 : -1LL;
              v55 = v7 && v52 < *(unsigned __int16 *)(v7 + 14) ? *v71 : -1LL;
              if ( v54 == -1 )
                break;
              if ( v55 == -1 )
              {
                v56 = 1;
              }
              else
              {
                LOBYTE(v56) = 1;
                v62 = 1;
                if ( (int)v54 - (int)v55 > 0 )
                  goto LABEL_193;
                if ( (_DWORD)v54 != (_DWORD)v55 )
                  goto LABEL_195;
                v56 = 3;
              }
LABEL_194:
              v62 = v56;
LABEL_195:
              if ( (v56 & 1) != 0 )
              {
                v80 = v54;
                v70 += 4;
                ++v60;
              }
              if ( (v56 & 2) != 0 )
              {
                v80 = v55;
                v71 += 4;
                v64 = ++v52;
              }
              if ( v75 != (_DWORD)v26 || !v79 )
                goto LABEL_216;
              v65 = (int)v26;
              IsTypeExist = LdrRscIsTypeExist(v79, v80, 0LL, &v65);
              v61 = IsTypeExist;
              if ( IsTypeExist >= 0 )
              {
                if ( (v65 & 0x60000) == 0x60000 || (v65 & 0x40000) != 0 && (v82 & 6) == 0 )
                {
                  IsTypeExist = -1073020925;
                  v61 = -1073020925;
                  goto LABEL_214;
                }
                if ( (v65 & 0x20000) != 0 )
                {
                  if ( (v82 & 1) == 0 )
                    IsTypeExist = -1073020925;
                  v61 = IsTypeExist;
                }
                if ( IsTypeExist >= 0 )
                {
LABEL_216:
                  if ( !(unsigned int)_guard_dispatch_icall_fptr() )
                    goto LABEL_217;
                }
                else
                {
LABEL_214:
                  if ( v27 )
                    goto LABEL_218;
                  v61 = (int)v26;
                }
              }
              else if ( v27 )
              {
                v61 = -1073020925;
                goto LABEL_219;
              }
            }
            if ( v55 == -1 )
              goto LABEL_220;
LABEL_193:
            v56 = 2;
            goto LABEL_194;
          }
LABEL_90:
          IsTypeExist = -1073741701;
          goto LABEL_218;
        }
        if ( v8 && v60 < *(unsigned __int16 *)(v8 + 12) )
        {
          if ( v27 )
          {
            v31 = *(unsigned int *)v70;
            LODWORD(v31) = v31 & 0x7FFFFFFF;
            if ( v31 + v77 + 4 < v77 )
              goto LABEL_89;
            pullResult = v31 + v77 + 4;
            if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || pullResult > v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_90;
            }
          }
          v32 = *(unsigned int *)v70;
          LODWORD(v32) = v32 & 0x7FFFFFFF;
          v33 = (unsigned __int16 *)(v77 + v32);
          v66 = v33;
          if ( v27 )
          {
            v34 = *v33;
            if ( v34 + 1 < v34 )
              goto LABEL_89;
            pullResult = v34 + 1;
            if ( ULongLongMult(v34 + 1, 2uLL, &pullResult) < 0 )
              goto LABEL_90;
            v35 = *v33 + (unsigned __int64)v60;
            v36 = v60 & 0xFFFFFFFC;
            if ( v35 < v36 )
              goto LABEL_90;
            if ( v35 > v36 + 260 )
              goto LABEL_90;
            v37 = (unsigned __int64)v33 + pullResult + 2;
            if ( v37 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v37 > v68 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_90;
            }
          }
          if ( 2 * (unsigned int)*v33 + 2 >= v73 )
          {
            if ( Heap )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              P = 0LL;
              v33 = v66;
            }
            if ( v27 )
            {
              if ( pullResult + 64 < pullResult )
                goto LABEL_89;
              pullResult += 64LL;
            }
            v73 = (2 * *v33 + 64) & 0xFFFFFFC0;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v73);
            P = Heap;
            if ( !Heap )
            {
              IsTypeExist = -1073741801;
              goto LABEL_218;
            }
            v33 = v66;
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
        if ( v7 && v64 < *(unsigned __int16 *)(v7 + 12) )
        {
          if ( v27 )
          {
            v39 = *(unsigned int *)v71;
            LODWORD(v39) = v39 & 0x7FFFFFFF;
            if ( v39 + v78 + 4 < v78 )
              goto LABEL_89;
            pullResult = v39 + v78 + 4;
            if ( pullResult < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || pullResult > v69 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
              goto LABEL_90;
          }
          v40 = *(unsigned int *)v71;
          LODWORD(v40) = v40 & 0x7FFFFFFF;
          v41 = (unsigned __int16 *)(v78 + v40);
          v66 = v41;
          if ( v27 )
          {
            v42 = *v41;
            if ( v42 + 1 < v42 )
              goto LABEL_89;
            pullResult = v42 + 1;
            if ( ULongLongMult(v42 + 1, 2uLL, &pullResult) < 0 )
              goto LABEL_90;
            v43 = *v41 + (unsigned __int64)v60;
            v44 = v60 & 0xFFFFFFFC;
            if ( v43 < v44 )
              goto LABEL_90;
            if ( v43 > v44 + 260 )
              goto LABEL_90;
            v45 = (unsigned __int64)v41 + pullResult + 2;
            if ( v45 < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || v45 > v69 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
              goto LABEL_90;
          }
          v26 = v58;
          if ( 2 * (unsigned int)*v41 + 2 >= v74 )
          {
            if ( v58 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
              v58 = 0LL;
              v41 = v66;
              v26 = 0LL;
            }
            if ( v27 )
            {
              if ( pullResult + 64 < pullResult )
              {
                pullResult = -1LL;
                BaseSetLastNTError(-1073741701);
                v57 = 0;
                goto LABEL_221;
              }
              pullResult += 64LL;
            }
            v74 = (2 * *v41 + 64) & 0xFFFFFFC0;
            v26 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v74);
            v58 = v26;
            if ( !v26 )
            {
              BaseSetLastNTError(-1073741801);
              v57 = 0;
              goto LABEL_220;
            }
            v41 = v66;
          }
          memcpy_0(v26, v41 + 1, 2LL * *v41);
          *((_WORD *)v26 + *v41) = 0;
        }
        else
        {
          v26 = v58;
          if ( !v58 )
            goto LABEL_122;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
          v26 = 0LL;
          v58 = 0LL;
        }
        Heap = P;
LABEL_122:
        if ( !Heap )
        {
          if ( !v26 )
            goto LABEL_163;
LABEL_134:
          v46 = 2;
          goto LABEL_135;
        }
        if ( v26 )
        {
          LOBYTE(v46) = 1;
          v62 = 1;
          v47 = (unsigned __int16 *)Heap;
          v48 = (_BYTE *)v26 - (_BYTE *)Heap;
          while ( 1 )
          {
            v49 = *v47;
            if ( *v47 != *(unsigned __int16 *)((char *)v47 + v48) )
              break;
            ++v47;
            if ( !v49 )
            {
              v50 = 0;
              goto LABEL_129;
            }
          }
          v50 = v49 < *(unsigned __int16 *)((char *)v47 + v48) ? -1 : 1;
LABEL_129:
          if ( v50 > 0 )
            goto LABEL_134;
          if ( v50 )
            goto LABEL_136;
          v46 = 3;
        }
        else
        {
          v46 = 1;
        }
LABEL_135:
        v62 = v46;
LABEL_136:
        if ( (v46 & 1) != 0 )
        {
          UnicodeString = (PCWCH)Heap;
          v70 += 4;
          ++v60;
        }
        if ( (v46 & 2) != 0 )
        {
          UnicodeString = (PCWCH)v26;
          v71 += 4;
          ++v64;
        }
        LODWORD(v26) = 0;
        if ( v75 || !v79 )
          goto LABEL_157;
        v65 = 0;
        IsTypeExist = LdrRscIsTypeExist(v79, UnicodeString, 0LL, &v65);
        v61 = IsTypeExist;
        if ( IsTypeExist >= 0 )
          break;
        if ( v27 )
        {
          v61 = -1073020925;
          goto LABEL_219;
        }
      }
      if ( (v65 & 0x60000) == 0x60000 || (v65 & 0x40000) != 0 && (v82 & 6) == 0 )
      {
        IsTypeExist = -1073020925;
        v61 = -1073020925;
        goto LABEL_155;
      }
      if ( (v65 & 0x20000) != 0 )
      {
        if ( (v82 & 1) == 0 )
          IsTypeExist = -1073020925;
        v61 = IsTypeExist;
      }
      if ( IsTypeExist >= 0 )
        break;
LABEL_155:
      if ( v27 )
        goto LABEL_218;
      v61 = 0;
    }
LABEL_157:
    if ( (a6 & 1) != 0 )
    {
      v51 = ConverStringWithHeapAlloc(UnicodeString, &v72, v81);
      v61 = v51;
      if ( v51 < 0 )
      {
        IsTypeExist = v51;
        goto LABEL_218;
      }
    }
  }
  while ( (unsigned int)_guard_dispatch_icall_fptr() );
LABEL_217:
  IsTypeExist = -1073020921;
LABEL_218:
  BaseSetLastNTError(IsTypeExist);
LABEL_219:
  v57 = (unsigned int)v26;
LABEL_220:
  v26 = v58;
LABEL_221:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v26 = v58;
  }
  if ( v26 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
  if ( v72 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
    v72 = 0LL;
  }
  return v57;
}
