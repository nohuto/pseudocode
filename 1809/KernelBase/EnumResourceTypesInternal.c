/*
 * XREFs of EnumResourceTypesInternal @ 0x1800F7554
 * Callers:
 *     EnumResourceTypesExA @ 0x1800F7500 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x1800F7530 (EnumResourceTypesExW.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x18002390C (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     GetResourceDirectory @ 0x180042FD0 (GetResourceDirectory.c)
 *     ULongLongMult @ 0x180043140 (ULongLongMult.c)
 *     GetRcConfig @ 0x180043160 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x1800431B0 (CheckEnumFlags.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800F7278 (ConverStringWithHeapAlloc.c)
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
  void *v52; // rdx
  unsigned int v53; // ebx
  unsigned __int64 v54; // r12
  __int64 v55; // r8
  __int64 v56; // rdx
  int v57; // eax
  unsigned int v58; // [rsp+30h] [rbp-E8h]
  PVOID v59; // [rsp+38h] [rbp-E0h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-D8h] BYREF
  ULONG v61; // [rsp+48h] [rbp-D0h] BYREF
  int v62; // [rsp+4Ch] [rbp-CCh]
  int v63; // [rsp+50h] [rbp-C8h]
  PVOID P; // [rsp+58h] [rbp-C0h]
  unsigned int v65; // [rsp+60h] [rbp-B8h]
  int v66; // [rsp+64h] [rbp-B4h] BYREF
  unsigned __int16 *v67; // [rsp+68h] [rbp-B0h]
  PVOID ResourceDllBase; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v70; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int16 *v71; // [rsp+88h] [rbp-90h]
  unsigned __int16 *v72; // [rsp+90h] [rbp-88h]
  PVOID v73; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v74; // [rsp+A0h] [rbp-78h]
  unsigned int v75; // [rsp+A4h] [rbp-74h]
  int v76; // [rsp+A8h] [rbp-70h]
  PCWCH UnicodeString; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v78; // [rsp+B8h] [rbp-60h] BYREF
  unsigned __int64 v79; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v81; // [rsp+D0h] [rbp-48h]
  ULONG v82[16]; // [rsp+D8h] [rbp-40h] BYREF
  int v86; // [rsp+138h] [rbp+20h] BYREF

  v86 = a4;
  v7 = 0LL;
  v8 = 0LL;
  v79 = 0LL;
  v78 = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v81 = 0LL;
  P = 0LL;
  v59 = 0LL;
  UnicodeString = 0LL;
  v73 = 0LL;
  v82[0] = 0;
  v74 = 0;
  v75 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  v10 = 0;
  v11 = a4 & 8;
  LODWORD(v67) = v11;
  pullResult = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v80 = 0LL;
  v66 = 0;
  v76 = a4 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&v86, 0) )
  {
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = BasepMapModuleHandle(a1, 1);
  v16 = (unsigned __int64)v14;
  if ( !v17 )
    GetRcConfig((__int64)v14, v15, (__int64)&v80);
  v18 = v86 & 2;
  if ( (v86 & 2) != 0 )
  {
    if ( v80
      && (*(_BYTE *)(v80 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule((PVOID)v16, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx((PVOID)v16, a5, &ResourceDllBase, 0LL, 0x80u)),
          AlternateResourceModule >= 0) )
    {
      if ( v11 )
      {
        LOBYTE(v20) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v69, 256LL, v20);
        v22 = v69;
        if ( MappingSize < 0 )
          v22 = 0LL;
        v69 = v22;
      }
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v69, v86, &v61, &v78);
      if ( ResourceDirectory >= 0 )
        v8 = v78;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  v23 = v86 & 1;
  if ( (v86 & 1) != 0 )
  {
    if ( (_DWORD)v67 )
    {
      v24 = LdrpResGetMappingSize(v16, &v70, 256LL, 0LL);
      v25 = v70;
      if ( v24 < 0 )
        v25 = 0LL;
      v70 = v25;
    }
    v10 = GetResourceDirectory((void *)v16, v70, v86, &v61, &v79);
    if ( v10 >= 0 )
      v7 = v79;
  }
  v12 = 0;
  if ( (v86 & 3) == 3 && ResourceDirectory < 0 && v10 < 0 )
  {
    v12 = v10;
  }
  else if ( v23 && (~(_BYTE)v86 & 2) != 0 && v10 < 0 )
  {
    v12 = v10;
  }
  LODWORD(v26) = 0;
  if ( (v86 & 1) == 0 && v18 && ResourceDirectory < 0 )
    v12 = ResourceDirectory;
  if ( v12 < 0 )
    goto LABEL_3;
  v58 = 1;
  v27 = (int)v67;
  if ( v8 )
  {
    if ( (_DWORD)v67 )
    {
      v28 = v8 + 16;
      if ( v8 + 16 < v8 )
        goto LABEL_89;
      pullResult = v8 + 16;
      if ( v28 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v28 > v69 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_90;
      }
    }
    v71 = (unsigned __int16 *)(v8 + 16);
  }
  if ( !v7 )
    goto LABEL_52;
  if ( (_DWORD)v67 )
  {
    v29 = v7 + 16;
    if ( v7 + 16 >= v7 )
    {
      pullResult = v7 + 16;
      if ( v29 < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || v29 > v70 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
        goto LABEL_90;
      goto LABEL_51;
    }
LABEL_89:
    pullResult = -1LL;
    goto LABEL_90;
  }
LABEL_51:
  v72 = (unsigned __int16 *)(v7 + 16);
LABEL_52:
  v61 = 0;
  v65 = 0;
  if ( (_DWORD)v67
    && (v8
     && *(_WORD *)(v8 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v8 + 12), 8uLL, &pullResult) < 0
      || pullResult + v8 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v8 > v69 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v7
     && *(_WORD *)(v7 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0
      || pullResult + v7 < (v16 & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v7 > v70 + (v16 & 0xFFFFFFFFFFFFFFFCuLL))) )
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
        if ( (!v8 || v61 >= *(unsigned __int16 *)(v8 + 12)) && (!v7 || v65 >= *(unsigned __int16 *)(v7 + 12)) )
        {
LABEL_164:
          v61 = (unsigned int)v26;
          v53 = (unsigned int)v26;
          v65 = (unsigned int)v26;
          if ( !v27
            || (!v8
             || *(_WORD *)(v8 + 14) == (_WORD)v26
             || ULongLongMult(*(unsigned __int16 *)(v8 + 14), 8uLL, &pullResult) >= 0
             && pullResult + v8 >= ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
             && pullResult + v8 <= v69 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
            && (!v7
             || *(_WORD *)(v7 + 14) == (_WORD)v26
             || ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) >= 0
             && (v54 = v16 & 0xFFFFFFFFFFFFFFFCuLL, pullResult + v7 >= v54)
             && pullResult + v7 <= v54 + v70) )
          {
            while ( 1 )
            {
              if ( (!v8 || v61 >= *(unsigned __int16 *)(v8 + 14)) && (!v7 || v53 >= *(unsigned __int16 *)(v7 + 14)) )
                goto LABEL_221;
              v55 = v8 && v61 < *(unsigned __int16 *)(v8 + 14) ? *v71 : -1LL;
              v56 = v7 && v53 < *(unsigned __int16 *)(v7 + 14) ? *v72 : -1LL;
              if ( v55 == -1 )
                break;
              if ( v56 == -1 )
              {
                v57 = 1;
              }
              else
              {
                LOBYTE(v57) = 1;
                v63 = 1;
                if ( (int)v55 - (int)v56 > 0 )
                  goto LABEL_194;
                if ( (_DWORD)v55 != (_DWORD)v56 )
                  goto LABEL_196;
                v57 = 3;
              }
LABEL_195:
              v63 = v57;
LABEL_196:
              if ( (v57 & 1) != 0 )
              {
                v81 = v55;
                v71 += 4;
                ++v61;
              }
              if ( (v57 & 2) != 0 )
              {
                v81 = v56;
                v72 += 4;
                v65 = ++v53;
              }
              if ( v76 != (_DWORD)v26 || !v80 )
                goto LABEL_217;
              v66 = (int)v26;
              IsTypeExist = LdrRscIsTypeExist(v80, v81, 0LL, &v66);
              v62 = IsTypeExist;
              if ( IsTypeExist >= 0 )
              {
                if ( (v66 & 0x60000) == 0x60000 || (v66 & 0x40000) != 0 && (v86 & 6) == 0 )
                {
                  IsTypeExist = -1073020925;
                  v62 = -1073020925;
                  goto LABEL_215;
                }
                if ( (v66 & 0x20000) != 0 )
                {
                  if ( (v86 & 1) == 0 )
                    IsTypeExist = -1073020925;
                  v62 = IsTypeExist;
                }
                if ( IsTypeExist >= 0 )
                {
LABEL_217:
                  if ( !a2(a1, v81, a3) )
                    goto LABEL_218;
                }
                else
                {
LABEL_215:
                  if ( v27 )
                    goto LABEL_219;
                  v62 = (int)v26;
                }
              }
              else if ( v27 )
              {
                v62 = -1073020925;
                goto LABEL_220;
              }
            }
            if ( v56 == -1 )
              goto LABEL_221;
LABEL_194:
            v57 = 2;
            goto LABEL_195;
          }
LABEL_90:
          IsTypeExist = -1073741701;
          goto LABEL_219;
        }
        if ( v8 && v61 < *(unsigned __int16 *)(v8 + 12) )
        {
          if ( v27 )
          {
            v31 = *(unsigned int *)v71;
            LODWORD(v31) = v31 & 0x7FFFFFFF;
            if ( v31 + v78 + 4 < v78 )
              goto LABEL_89;
            pullResult = v31 + v78 + 4;
            if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || pullResult > v69 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_90;
            }
          }
          v32 = *(unsigned int *)v71;
          LODWORD(v32) = v32 & 0x7FFFFFFF;
          v33 = (unsigned __int16 *)(v78 + v32);
          v67 = v33;
          if ( v27 )
          {
            v34 = *v33;
            if ( v34 + 1 < v34 )
              goto LABEL_89;
            pullResult = v34 + 1;
            if ( ULongLongMult(v34 + 1, 2uLL, &pullResult) < 0 )
              goto LABEL_90;
            v35 = *v33 + (unsigned __int64)v61;
            v36 = v61 & 0xFFFFFFFC;
            if ( v35 < v36 )
              goto LABEL_90;
            if ( v35 > v36 + 260 )
              goto LABEL_90;
            v37 = (unsigned __int64)v33 + pullResult + 2;
            if ( v37 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v37 > v69 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_90;
            }
          }
          if ( 2 * (unsigned int)*v33 + 2 >= v74 )
          {
            if ( Heap )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              P = 0LL;
              v33 = v67;
            }
            if ( v27 )
            {
              if ( pullResult + 64 < pullResult )
                goto LABEL_89;
              pullResult += 64LL;
            }
            v74 = (2 * *v33 + 64) & 0xFFFFFFC0;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v74);
            P = Heap;
            if ( !Heap )
            {
              IsTypeExist = -1073741801;
              goto LABEL_219;
            }
            v33 = v67;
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
        if ( v7 && v65 < *(unsigned __int16 *)(v7 + 12) )
        {
          if ( v27 )
          {
            v39 = *(unsigned int *)v72;
            LODWORD(v39) = v39 & 0x7FFFFFFF;
            if ( v39 + v79 + 4 < v79 )
              goto LABEL_89;
            pullResult = v39 + v79 + 4;
            if ( pullResult < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || pullResult > v70 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
              goto LABEL_90;
          }
          v40 = *(unsigned int *)v72;
          LODWORD(v40) = v40 & 0x7FFFFFFF;
          v41 = (unsigned __int16 *)(v79 + v40);
          v67 = v41;
          if ( v27 )
          {
            v42 = *v41;
            if ( v42 + 1 < v42 )
              goto LABEL_89;
            pullResult = v42 + 1;
            if ( ULongLongMult(v42 + 1, 2uLL, &pullResult) < 0 )
              goto LABEL_90;
            v43 = *v41 + (unsigned __int64)v61;
            v44 = v61 & 0xFFFFFFFC;
            if ( v43 < v44 )
              goto LABEL_90;
            if ( v43 > v44 + 260 )
              goto LABEL_90;
            v45 = (unsigned __int64)v41 + pullResult + 2;
            if ( v45 < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || v45 > v70 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
              goto LABEL_90;
          }
          v26 = v59;
          if ( 2 * (unsigned int)*v41 + 2 >= v75 )
          {
            if ( v59 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
              v59 = 0LL;
              v41 = v67;
              v26 = 0LL;
            }
            if ( v27 )
            {
              if ( pullResult + 64 < pullResult )
              {
                pullResult = -1LL;
                BaseSetLastNTError(-1073741701);
                v58 = 0;
                goto LABEL_222;
              }
              pullResult += 64LL;
            }
            v75 = (2 * *v41 + 64) & 0xFFFFFFC0;
            v26 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v75);
            v59 = v26;
            if ( !v26 )
            {
              BaseSetLastNTError(-1073741801);
              v58 = 0;
              goto LABEL_221;
            }
            v41 = v67;
          }
          memcpy_0(v26, v41 + 1, 2LL * *v41);
          *((_WORD *)v26 + *v41) = 0;
        }
        else
        {
          v26 = v59;
          if ( !v59 )
            goto LABEL_122;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
          v26 = 0LL;
          v59 = 0LL;
        }
        Heap = P;
LABEL_122:
        if ( !Heap )
        {
          if ( !v26 )
            goto LABEL_164;
LABEL_134:
          v46 = 2;
          goto LABEL_135;
        }
        if ( v26 )
        {
          LOBYTE(v46) = 1;
          v63 = 1;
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
        v63 = v46;
LABEL_136:
        if ( (v46 & 1) != 0 )
        {
          UnicodeString = (PCWCH)Heap;
          v71 += 4;
          ++v61;
        }
        if ( (v46 & 2) != 0 )
        {
          UnicodeString = (PCWCH)v26;
          v72 += 4;
          ++v65;
        }
        LODWORD(v26) = 0;
        if ( v76 || !v80 )
          goto LABEL_157;
        v66 = 0;
        IsTypeExist = LdrRscIsTypeExist(v80, UnicodeString, 0LL, &v66);
        v62 = IsTypeExist;
        if ( IsTypeExist >= 0 )
          break;
        if ( v27 )
        {
          v62 = -1073020925;
          goto LABEL_220;
        }
      }
      if ( (v66 & 0x60000) == 0x60000 || (v66 & 0x40000) != 0 && (v86 & 6) == 0 )
      {
        IsTypeExist = -1073020925;
        v62 = -1073020925;
        goto LABEL_155;
      }
      if ( (v66 & 0x20000) != 0 )
      {
        if ( (v86 & 1) == 0 )
          IsTypeExist = -1073020925;
        v62 = IsTypeExist;
      }
      if ( IsTypeExist >= 0 )
        break;
LABEL_155:
      if ( v27 )
        goto LABEL_219;
      v62 = 0;
    }
LABEL_157:
    if ( (a6 & 1) != 0 )
    {
      v51 = ConverStringWithHeapAlloc(UnicodeString, &v73, v82);
      v62 = v51;
      if ( v51 < 0 )
      {
        IsTypeExist = v51;
        goto LABEL_219;
      }
      v52 = v73;
    }
    else
    {
      v52 = (void *)UnicodeString;
    }
  }
  while ( a2(a1, (__int64)v52, a3) );
LABEL_218:
  IsTypeExist = -1073020921;
LABEL_219:
  BaseSetLastNTError(IsTypeExist);
LABEL_220:
  v58 = (unsigned int)v26;
LABEL_221:
  v26 = v59;
LABEL_222:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v26 = v59;
  }
  if ( v26 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
  if ( v73 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v73);
    v73 = 0LL;
  }
  return v58;
}
