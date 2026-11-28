/*
 * XREFs of EnumResourceLanguagesInternal @ 0x18008C29C
 * Callers:
 *     EnumResourceLanguagesExW @ 0x18008C260 (EnumResourceLanguagesExW.c)
 *     EnumResourceLanguagesExA @ 0x1800FF830 (EnumResourceLanguagesExA.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180013380 (GetUserDefaultUILanguage.c)
 *     BasepMapModuleHandle @ 0x180026B68 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     Internal_EnumUILanguages @ 0x18003F930 (Internal_EnumUILanguages.c)
 *     GetResourceDirectory @ 0x180047EB4 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x180047F50 (EnumFindResource.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180048028 (GetMunResourceModuleForEnumIfExist.c)
 *     GetRcConfig @ 0x180048110 (GetRcConfig.c)
 *     BaseDllMapResourceIdW @ 0x1800486B0 (BaseDllMapResourceIdW.c)
 *     CheckEnumFlags @ 0x180048808 (CheckEnumFlags.c)
 *     ULongLongMult @ 0x1800488C0 (ULongLongMult.c)
 *     BaseDllFreeResourceId @ 0x1800488E0 (BaseDllFreeResourceId.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800FF738 (ConverStringWithHeapAlloc.c)
 *     GetInstalledMUILanguages @ 0x180100990 (GetInstalledMUILanguages.c)
 *     IsValidInstalledLang @ 0x180100DB0 (IsValidInstalledLang.c)
 */

__int64 __fastcall EnumResourceLanguagesInternal(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int (__fastcall *a4)(__int64, void *, void *, __int64, __int64),
        __int64 a5,
        int a6,
        unsigned __int16 a7,
        char a8)
{
  NTSTATUS IsTypeExist; // edi
  int v10; // r14d
  unsigned __int64 v11; // r10
  char *v12; // r13
  unsigned int v13; // esi
  int RcConfig; // eax
  unsigned int v15; // r14d
  ULONG_PTR v16; // r12
  __int64 v17; // r9
  PIMAGE_RESOURCE_DATA_ENTRY v18; // r12
  unsigned int v19; // edx
  __int64 OffsetToData_low; // r9
  unsigned int v21; // ecx
  void *v22; // r8
  void *v23; // rdx
  PIMAGE_RESOURCE_DATA_ENTRY v24; // r8
  unsigned __int16 v25; // r12
  int v26; // esi
  unsigned __int16 v27; // si
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  void *v30; // r8
  void *v31; // rdx
  __int64 v32; // rcx
  NTSTATUS Resource; // [rsp+30h] [rbp-228h]
  int MappingSize; // [rsp+30h] [rbp-228h]
  int v36; // [rsp+34h] [rbp-224h]
  ULONG v37; // [rsp+38h] [rbp-220h] BYREF
  int v38; // [rsp+3Ch] [rbp-21Ch]
  int v39; // [rsp+40h] [rbp-218h]
  int v40; // [rsp+44h] [rbp-214h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-210h]
  PVOID DllHandle; // [rsp+50h] [rbp-208h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-200h] BYREF
  PVOID v44; // [rsp+68h] [rbp-1F0h]
  PVOID v45; // [rsp+70h] [rbp-1E8h]
  int v46; // [rsp+78h] [rbp-1E0h]
  __int64 v47; // [rsp+80h] [rbp-1D8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v48; // [rsp+88h] [rbp-1D0h] BYREF
  ULONG_PTR v49; // [rsp+90h] [rbp-1C8h]
  char *v50; // [rsp+98h] [rbp-1C0h]
  __int64 v51; // [rsp+A0h] [rbp-1B8h]
  int v52; // [rsp+A8h] [rbp-1B0h]
  __int64 v53; // [rsp+B0h] [rbp-1A8h]
  __int64 v54; // [rsp+B8h] [rbp-1A0h] BYREF
  unsigned int (__fastcall *v55)(__int64, void *, void *, __int64, __int64); // [rsp+C0h] [rbp-198h]
  int v56; // [rsp+C8h] [rbp-190h]
  int v57; // [rsp+CCh] [rbp-18Ch]
  int v58; // [rsp+D0h] [rbp-188h]
  int v59; // [rsp+D4h] [rbp-184h]
  ULONGLONG pullResult; // [rsp+D8h] [rbp-180h] BYREF
  PCWCH v61; // [rsp+E0h] [rbp-178h]
  PCWCH UnicodeString; // [rsp+E8h] [rbp-170h]
  PVOID ResourceDllBase; // [rsp+F0h] [rbp-168h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v64; // [rsp+F8h] [rbp-160h]
  PIMAGE_RESOURCE_DATA_ENTRY v65; // [rsp+100h] [rbp-158h] BYREF
  _QWORD v66[33]; // [rsp+108h] [rbp-150h] BYREF

  v55 = a4;
  v61 = a3;
  UnicodeString = a2;
  v53 = a1;
  IsTypeExist = 0;
  Resource = 0;
  v48 = 0LL;
  v41 = 0;
  *(_OWORD *)P = 0LL;
  v46 = 0;
  v52 = a6 & 8;
  v47 = 0LL;
  v44 = 0LL;
  v56 = 0;
  v45 = 0LL;
  v57 = 0;
  v10 = a6 & 0x10;
  v54 = 0LL;
  v40 = 0;
  if ( !(unsigned int)CheckEnumFlags(&a6, 1) )
    goto LABEL_115;
  v12 = (char *)BaseDllMapResourceIdW(v11);
  v49 = (ULONG_PTR)v12;
  if ( v12 == (char *)-1LL )
    goto LABEL_115;
  v50 = (char *)BaseDllMapResourceIdW((unsigned __int64)a3);
  if ( v50 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v12);
LABEL_115:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v13 = 1;
  v36 = 1;
  v39 = 0;
  v38 = 0;
  DllHandle = BasepMapModuleHandle(v53, 1);
  if ( (a8 & 1) != 0 )
  {
    if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(UnicodeString);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_46;
    }
    else
    {
      v44 = (PVOID)UnicodeString;
    }
    if ( ((unsigned __int64)v61 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(v61);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_46;
    }
    else
    {
      v45 = (PVOID)v61;
    }
  }
  if ( v10 )
    goto LABEL_8;
  RcConfig = GetRcConfig((__int64)DllHandle, v52 != 0, (__int64)&v54);
  IsTypeExist = RcConfig;
  Resource = RcConfig;
  if ( RcConfig >= 0 )
  {
    IsTypeExist = LdrRscIsTypeExist(v54, v12, 0LL, &v40);
    Resource = IsTypeExist;
    if ( IsTypeExist >= 0 )
      goto LABEL_8;
LABEL_46:
    v13 = 0;
    v36 = 0;
    LOBYTE(v15) = a6;
    goto LABEL_101;
  }
  if ( RcConfig == -1073741701 )
  {
LABEL_55:
    v13 = 0;
    v36 = 0;
    LOBYTE(v15) = a6;
    goto LABEL_100;
  }
LABEL_8:
  v15 = a6;
  if ( (a6 & 6) == 0 )
    goto LABEL_9;
  if ( !v54 || (*(_BYTE *)(v54 + 16) & 1) == 0 )
  {
    IsTypeExist = -1073020927;
    goto LABEL_95;
  }
  if ( (v40 & 0x20000) != 0 )
  {
    IsTypeExist = -1073741686;
LABEL_95:
    Resource = IsTypeExist;
    v38 = 0;
    goto LABEL_9;
  }
  LODWORD(P[0]) = 0;
  v37 = 0;
  v25 = a7;
  if ( !a7 )
  {
    P[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( P[1] )
    {
      HIDWORD(P[0]) = 32;
      Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))EnumUILanguagesProcW, 0, (__int64)P, 1);
      LOWORD(v15) = a6;
      v26 = v46;
      goto LABEL_67;
    }
    IsTypeExist = -1073741801;
    Resource = -1073741801;
    goto LABEL_55;
  }
  if ( (a6 & 4) == 0 || (unsigned int)IsValidInstalledLang(a7) )
  {
LABEL_71:
    LODWORD(P[0]) = 1;
    while ( 1 )
    {
      while ( v37 < LODWORD(P[0]) )
      {
        if ( v25 )
          v27 = v25;
        else
          v27 = *((_WORD *)P[1] + v37);
        v28 = 0;
        v58 = 0;
        while ( v28 < v41 )
        {
          if ( *((_WORD *)&v66[1] + v28) == v27 )
            goto LABEL_88;
          v58 = ++v28;
        }
        if ( LdrLoadAlternateResourceModuleEx(DllHandle, v27, &ResourceDllBase, 0LL, 0x80u) < 0 )
        {
          Resource = -1073020927;
        }
        else
        {
          v51 = v27;
          Resource = EnumFindResource(ResourceDllBase, v49, (ULONG_PTR)v50, v27, v15, &v65);
          if ( Resource >= 0 )
          {
            v38 = 1;
            v29 = v41;
            *((_WORD *)&v66[1] + v41) = v27;
            v41 = v29 + 1;
            if ( (a8 & 1) != 0 )
            {
              v30 = v45;
              v31 = v44;
            }
            else
            {
              v30 = (void *)v61;
              v31 = (void *)UnicodeString;
            }
            if ( !v55(v53, v31, v30, v27, a5) )
            {
              IsTypeExist = -1073020921;
              Resource = -1073020921;
              v13 = 0;
              v36 = 0;
              goto LABEL_100;
            }
          }
        }
LABEL_88:
        ++v37;
      }
      if ( v46 || (v15 & 4) != 0 || v25 )
        break;
      v26 = 1;
      v46 = 1;
LABEL_67:
      if ( v26 )
        GetInstalledMUILanguages(DllHandle);
      if ( !LODWORD(P[0]) )
      {
        *(_WORD *)P[1] = GetUserDefaultUILanguage();
        goto LABEL_71;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    P[1] = 0LL;
    v15 = a6;
    IsTypeExist = Resource;
    v13 = 1;
  }
  else
  {
    IsTypeExist = -1073020927;
    Resource = -1073020927;
  }
LABEL_9:
  if ( (v15 & 1) == 0 )
  {
LABEL_100:
    v12 = (char *)v49;
    goto LABEL_101;
  }
  v16 = v49;
  GetMunResourceModuleForEnumIfExist(&DllHandle, v15, v49, &v54, &v40);
  if ( (v40 & 0x40000) != 0 )
  {
    IsTypeExist = -1073741686;
    Resource = -1073741686;
    v39 = 0;
    goto LABEL_100;
  }
  if ( v52 )
  {
    LOBYTE(v17) = 1;
    MappingSize = LdrpResGetMappingSize(DllHandle, &v47, 256LL, v17);
    v32 = v47;
    if ( MappingSize < 0 )
      v32 = 0LL;
    v47 = v32;
  }
  IsTypeExist = GetResourceDirectory(DllHandle, v47, v15, &v37, v66);
  Resource = IsTypeExist;
  if ( IsTypeExist >= 0 )
  {
    IsTypeExist = EnumFindResource(DllHandle, v16, (ULONG_PTR)v50, 0, v15 | 0x400, &v48);
    Resource = IsTypeExist;
  }
  if ( IsTypeExist < 0 )
    goto LABEL_100;
  if ( v52 )
  {
    v24 = v48 + 1;
    if ( &v48[1] < v48 )
    {
      pullResult = -1LL;
      goto LABEL_31;
    }
    pullResult = (ULONGLONG)&v48[1];
    if ( (unsigned __int64)v24 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v24 > v47 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_31;
    }
  }
  v18 = v48 + 1;
  v64 = v48 + 1;
  if ( LOWORD(v48->Reserved) )
  {
    IsTypeExist = -1073741701;
    Resource = -1073741701;
    goto LABEL_43;
  }
  if ( !v52
    || !HIWORD(v48->Reserved)
    || ULongLongMult(HIWORD(v48->Reserved), 8uLL, &pullResult) >= 0
    && (unsigned __int64)v48 + pullResult >= ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
    && (unsigned __int64)v48 + pullResult <= v47 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v37 = 0;
    v19 = 0;
    while ( 2 )
    {
      if ( v19 >= HIWORD(v48->Reserved) )
        goto LABEL_43;
      OffsetToData_low = LOWORD(v18->OffsetToData);
      v21 = 0;
      v59 = 0;
      while ( v21 < v41 )
      {
        if ( *((_WORD *)&v66[1] + v21) == (_WORD)OffsetToData_low )
          goto LABEL_25;
        v59 = ++v21;
      }
      v39 = 1;
      if ( (a8 & 1) != 0 )
      {
        v22 = v45;
        v23 = v44;
      }
      else
      {
        v22 = (void *)v61;
        v23 = (void *)UnicodeString;
      }
      if ( v55(v53, v23, v22, OffsetToData_low, a5) )
      {
LABEL_25:
        v18 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v18 + 8);
        v64 = v18;
        v19 = ++v37;
        continue;
      }
      break;
    }
    IsTypeExist = -1073020921;
    Resource = -1073020921;
    goto LABEL_33;
  }
LABEL_31:
  BaseSetLastNTError(-1073741701);
LABEL_33:
  v13 = 0;
  v36 = 0;
LABEL_43:
  v12 = (char *)v49;
LABEL_101:
  BaseDllFreeResourceId(v12);
  BaseDllFreeResourceId(v50);
  if ( P[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    P[1] = 0LL;
    LOBYTE(v15) = a6;
    IsTypeExist = Resource;
    v13 = v36;
  }
  if ( ((unsigned __int64)v44 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v44);
    LOBYTE(v15) = a6;
    IsTypeExist = Resource;
    v13 = v36;
  }
  if ( ((unsigned __int64)v45 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v45);
    LOBYTE(v15) = a6;
    IsTypeExist = Resource;
    v13 = v36;
  }
  if ( ((v15 & 6) == 0 || (v15 & 1) == 0 || v38 || v39) && ((v15 & 1) != 0 || (v15 & 6) == 0 || v38) )
  {
    if ( (v15 & 7) == 1 )
      v13 &= -(v39 != 0);
    if ( v13 )
      IsTypeExist = 0;
  }
  else
  {
    v13 = 0;
  }
  BaseSetLastNTError(IsTypeExist);
  return v13;
}
