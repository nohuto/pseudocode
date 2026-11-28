/*
 * XREFs of EnumResourceLanguagesInternal @ 0x18007CBE8
 * Callers:
 *     EnumResourceLanguagesExW @ 0x18007CBB0 (EnumResourceLanguagesExW.c)
 *     EnumResourceLanguagesExA @ 0x1800F7370 (EnumResourceLanguagesExA.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180012C70 (GetUserDefaultUILanguage.c)
 *     BasepMapModuleHandle @ 0x18002390C (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BaseDllMapResourceIdW @ 0x18003F650 (BaseDllMapResourceIdW.c)
 *     GetResourceDirectory @ 0x180042FD0 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18004306C (EnumFindResource.c)
 *     ULongLongMult @ 0x180043140 (ULongLongMult.c)
 *     GetRcConfig @ 0x180043160 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x1800431B0 (CheckEnumFlags.c)
 *     BaseDllFreeResourceId @ 0x1800455E0 (BaseDllFreeResourceId.c)
 *     Internal_EnumUILanguages @ 0x180067710 (Internal_EnumUILanguages.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800F7278 (ConverStringWithHeapAlloc.c)
 *     GetInstalledMUILanguages @ 0x1800F8490 (GetInstalledMUILanguages.c)
 *     IsValidInstalledLang @ 0x1800F88B0 (IsValidInstalledLang.c)
 */

__int64 __fastcall EnumResourceLanguagesInternal(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int (__fastcall *a4)(__int64, void *, void *, __int64, __int64),
        __int64 a5,
        __int16 a6,
        unsigned __int16 a7,
        char a8)
{
  NTSTATUS IsTypeExist; // edi
  int v10; // r14d
  unsigned __int64 v11; // r10
  char *v12; // rsi
  unsigned int v13; // esi
  __int64 v14; // r9
  __int64 v15; // r13
  int RcConfig; // eax
  __int16 v17; // r14
  char *v18; // r14
  PIMAGE_RESOURCE_DATA_ENTRY v19; // r14
  unsigned int v20; // edx
  __int64 OffsetToData_low; // r9
  unsigned int v22; // ecx
  void *v23; // r8
  void *v24; // rdx
  PIMAGE_RESOURCE_DATA_ENTRY v25; // r8
  unsigned __int64 v26; // r13
  int v27; // esi
  unsigned __int16 v28; // si
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  void *v31; // r8
  void *v32; // rdx
  __int64 v33; // rcx
  __int16 Flags; // [rsp+20h] [rbp-238h]
  NTSTATUS Resource; // [rsp+30h] [rbp-228h]
  int MappingSize; // [rsp+30h] [rbp-228h]
  int v38; // [rsp+34h] [rbp-224h]
  ULONG v39; // [rsp+38h] [rbp-220h] BYREF
  int v40; // [rsp+3Ch] [rbp-21Ch]
  int v41; // [rsp+40h] [rbp-218h]
  __int64 v42; // [rsp+48h] [rbp-210h] BYREF
  PVOID P; // [rsp+50h] [rbp-208h]
  unsigned int v44; // [rsp+58h] [rbp-200h]
  PVOID v45; // [rsp+60h] [rbp-1F8h]
  PVOID v46; // [rsp+68h] [rbp-1F0h]
  int v47; // [rsp+70h] [rbp-1E8h]
  int v48; // [rsp+74h] [rbp-1E4h] BYREF
  __int64 v49; // [rsp+78h] [rbp-1E0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v50; // [rsp+80h] [rbp-1D8h] BYREF
  char *v51; // [rsp+88h] [rbp-1D0h]
  char *v52; // [rsp+90h] [rbp-1C8h]
  __int64 v53; // [rsp+98h] [rbp-1C0h]
  int v54; // [rsp+A0h] [rbp-1B8h]
  __int64 v55; // [rsp+A8h] [rbp-1B0h]
  unsigned int (__fastcall *v56)(__int64, void *, void *, __int64, __int64); // [rsp+B0h] [rbp-1A8h]
  int v57; // [rsp+B8h] [rbp-1A0h]
  int v58; // [rsp+BCh] [rbp-19Ch]
  int v59; // [rsp+C0h] [rbp-198h]
  int v60; // [rsp+C4h] [rbp-194h]
  __int64 v61; // [rsp+C8h] [rbp-190h] BYREF
  ULONGLONG pullResult; // [rsp+D0h] [rbp-188h] BYREF
  PCWCH v63; // [rsp+D8h] [rbp-180h]
  PCWCH UnicodeString; // [rsp+E0h] [rbp-178h]
  PVOID DllHandle; // [rsp+E8h] [rbp-170h]
  PVOID ResourceDllBase; // [rsp+F0h] [rbp-168h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v67; // [rsp+F8h] [rbp-160h]
  PIMAGE_RESOURCE_DATA_ENTRY v68; // [rsp+100h] [rbp-158h] BYREF
  _QWORD v69[33]; // [rsp+108h] [rbp-150h] BYREF

  v56 = a4;
  v63 = a3;
  UnicodeString = a2;
  v55 = a1;
  IsTypeExist = 0;
  Resource = 0;
  v50 = 0LL;
  v44 = 0;
  v42 = 0LL;
  P = 0LL;
  v47 = 0;
  v54 = a6 & 8;
  v49 = 0LL;
  v45 = 0LL;
  v57 = 0;
  v46 = 0LL;
  v58 = 0;
  v10 = a6 & 0x10;
  v61 = 0LL;
  v48 = 0;
  if ( !(unsigned int)CheckEnumFlags((int *)&a6, 1) )
    goto LABEL_117;
  v12 = (char *)BaseDllMapResourceIdW(v11);
  v51 = v12;
  if ( v12 == (char *)-1LL )
    goto LABEL_117;
  v52 = (char *)BaseDllMapResourceIdW((unsigned __int64)a3);
  if ( v52 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v12);
LABEL_117:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v13 = 1;
  v38 = 1;
  v41 = 0;
  v40 = 0;
  v15 = (__int64)BasepMapModuleHandle(v55, 1);
  DllHandle = (PVOID)v15;
  if ( (a8 & 1) != 0 )
  {
    if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(UnicodeString);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_48;
    }
    else
    {
      v45 = (PVOID)UnicodeString;
    }
    if ( ((unsigned __int64)v63 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(v63);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_48;
    }
    else
    {
      v46 = (PVOID)v63;
    }
  }
  if ( !v10 )
  {
    RcConfig = GetRcConfig(v15, v54 != 0, (__int64)&v61);
    IsTypeExist = RcConfig;
    Resource = RcConfig;
    if ( RcConfig < 0 )
    {
      if ( RcConfig != -1073741701 )
        goto LABEL_8;
LABEL_48:
      v13 = 0;
      v38 = 0;
      goto LABEL_102;
    }
    v18 = v51;
    IsTypeExist = LdrRscIsTypeExist(v61, v51, 0LL, &v48);
    Resource = IsTypeExist;
    if ( IsTypeExist < 0 )
    {
LABEL_56:
      v13 = 0;
      v38 = 0;
      goto LABEL_103;
    }
  }
LABEL_8:
  if ( (a6 & 6) == 0 )
    goto LABEL_9;
  if ( !v61 || (*(_BYTE *)(v61 + 16) & 1) == 0 )
  {
    IsTypeExist = -1073020927;
    goto LABEL_96;
  }
  if ( (v48 & 0x20000) != 0 )
  {
    IsTypeExist = -1073741686;
LABEL_96:
    Resource = IsTypeExist;
    v40 = 0;
    goto LABEL_9;
  }
  LODWORD(v42) = 0;
  v39 = 0;
  if ( !a7 )
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( P )
    {
      HIDWORD(v42) = 32;
      Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))EnumUILanguagesProcW, 0, (__int64)&v42, 1);
      v15 = (__int64)DllHandle;
      v27 = v47;
      goto LABEL_68;
    }
    IsTypeExist = -1073741801;
    Resource = -1073741801;
    goto LABEL_48;
  }
  if ( (a6 & 4) == 0 || (unsigned int)IsValidInstalledLang(a7) )
  {
LABEL_72:
    LODWORD(v42) = 1;
    while ( 1 )
    {
      while ( v39 < (unsigned int)v42 )
      {
        if ( a7 )
          v28 = a7;
        else
          v28 = *((_WORD *)P + v39);
        v29 = 0;
        v59 = 0;
        while ( v29 < v44 )
        {
          if ( *((_WORD *)&v69[1] + v29) == v28 )
            goto LABEL_89;
          v59 = ++v29;
        }
        if ( LdrLoadAlternateResourceModuleEx((PVOID)v15, v28, &ResourceDllBase, 0LL, 0x80u) < 0 )
        {
          Resource = -1073020927;
        }
        else
        {
          v53 = v28;
          v18 = v51;
          Resource = EnumFindResource(ResourceDllBase, (ULONG_PTR)v51, (ULONG_PTR)v52, v28, a6, &v68);
          if ( Resource >= 0 )
          {
            v40 = 1;
            v30 = v44;
            *((_WORD *)&v69[1] + v44) = v28;
            v44 = v30 + 1;
            if ( (a8 & 1) != 0 )
            {
              v31 = v46;
              v32 = v45;
            }
            else
            {
              v31 = (void *)v63;
              v32 = (void *)UnicodeString;
            }
            if ( !v56(v55, v32, v31, v28, a5) )
            {
              IsTypeExist = -1073020921;
              Resource = -1073020921;
              goto LABEL_56;
            }
          }
        }
LABEL_89:
        ++v39;
      }
      if ( v47 || (a6 & 4) != 0 || a7 )
        break;
      v27 = 1;
      v47 = 1;
LABEL_68:
      if ( v27 )
        GetInstalledMUILanguages((PVOID)v15);
      if ( !(_DWORD)v42 )
      {
        *(_WORD *)P = GetUserDefaultUILanguage();
        goto LABEL_72;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    IsTypeExist = Resource;
    v13 = 1;
    v15 = (__int64)DllHandle;
  }
  else
  {
    IsTypeExist = -1073020927;
    Resource = -1073020927;
  }
LABEL_9:
  if ( (a6 & 1) == 0 )
  {
LABEL_102:
    v18 = v51;
    goto LABEL_103;
  }
  if ( (v48 & 0x40000) != 0 )
  {
    IsTypeExist = -1073741686;
    Resource = -1073741686;
    v41 = 0;
    goto LABEL_102;
  }
  if ( v54 )
  {
    LOBYTE(v14) = 1;
    MappingSize = LdrpResGetMappingSize(v15, &v49, 256LL, v14);
    v33 = v49;
    if ( MappingSize < 0 )
      v33 = 0LL;
    v49 = v33;
  }
  v17 = a6;
  IsTypeExist = GetResourceDirectory((void *)v15, v49, a6, &v39, v69);
  Resource = IsTypeExist;
  if ( IsTypeExist < 0 )
  {
    v18 = v51;
  }
  else
  {
    Flags = v17 | 0x400;
    v18 = v51;
    IsTypeExist = EnumFindResource((PVOID)v15, (ULONG_PTR)v51, (ULONG_PTR)v52, 0, Flags, &v50);
    Resource = IsTypeExist;
  }
  if ( IsTypeExist < 0 )
    goto LABEL_103;
  if ( v54 )
  {
    v25 = v50 + 1;
    if ( &v50[1] < v50 )
    {
      pullResult = -1LL;
      goto LABEL_31;
    }
    pullResult = (ULONGLONG)&v50[1];
    if ( (unsigned __int64)v25 < (v15 & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v25 > v49 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_31;
    }
  }
  v19 = v50 + 1;
  v67 = v50 + 1;
  if ( LOWORD(v50->Reserved) )
  {
    IsTypeExist = -1073741701;
    Resource = -1073741701;
    goto LABEL_43;
  }
  if ( !v54
    || !HIWORD(v50->Reserved)
    || ULongLongMult(HIWORD(v50->Reserved), 8uLL, &pullResult) >= 0
    && (v26 = v15 & 0xFFFFFFFFFFFFFFFCuLL, (unsigned __int64)v50 + pullResult >= v26)
    && (unsigned __int64)v50 + pullResult <= v49 + v26 )
  {
    v39 = 0;
    v20 = 0;
    while ( 2 )
    {
      if ( v20 >= HIWORD(v50->Reserved) )
        goto LABEL_43;
      OffsetToData_low = LOWORD(v19->OffsetToData);
      v22 = 0;
      v60 = 0;
      while ( v22 < v44 )
      {
        if ( *((_WORD *)&v69[1] + v22) == (_WORD)OffsetToData_low )
          goto LABEL_25;
        v60 = ++v22;
      }
      v41 = 1;
      if ( (a8 & 1) != 0 )
      {
        v23 = v46;
        v24 = v45;
      }
      else
      {
        v23 = (void *)v63;
        v24 = (void *)UnicodeString;
      }
      if ( v56(v55, v24, v23, OffsetToData_low, a5) )
      {
LABEL_25:
        v19 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v19 + 8);
        v67 = v19;
        v20 = ++v39;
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
  v38 = 0;
LABEL_43:
  v18 = v51;
LABEL_103:
  BaseDllFreeResourceId(v18);
  BaseDllFreeResourceId(v52);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    IsTypeExist = Resource;
    v13 = v38;
  }
  if ( ((unsigned __int64)v45 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v45);
    IsTypeExist = Resource;
    v13 = v38;
  }
  if ( ((unsigned __int64)v46 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v46);
    IsTypeExist = Resource;
    v13 = v38;
  }
  if ( ((a6 & 6) == 0 || (a6 & 1) == 0 || v40 || v41) && ((a6 & 1) != 0 || (a6 & 6) == 0 || v40) )
  {
    if ( (a6 & 7) == 1 )
      v13 &= -(v41 != 0);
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
