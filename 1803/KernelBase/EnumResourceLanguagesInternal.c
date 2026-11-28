/*
 * XREFs of EnumResourceLanguagesInternal @ 0x180078D04
 * Callers:
 *     EnumResourceLanguagesExW @ 0x180078CD0 (EnumResourceLanguagesExW.c)
 *     EnumResourceLanguagesExA @ 0x1800E0CC0 (EnumResourceLanguagesExA.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x18001C180 (GetUserDefaultUILanguage.c)
 *     GetResourceDirectory @ 0x180020798 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x180020820 (EnumFindResource.c)
 *     GetRcConfig @ 0x1800208E4 (GetRcConfig.c)
 *     BaseDllMapResourceIdW @ 0x180020E90 (BaseDllMapResourceIdW.c)
 *     CheckEnumFlags @ 0x180021020 (CheckEnumFlags.c)
 *     ULongLongMult @ 0x180021068 (ULongLongMult.c)
 *     BaseDllFreeResourceId @ 0x180021090 (BaseDllFreeResourceId.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180038290 (BasepMapModuleHandle.c)
 *     Internal_EnumUILanguages @ 0x180060440 (Internal_EnumUILanguages.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800E0BD8 (ConverStringWithHeapAlloc.c)
 *     GetInstalledMUILanguages @ 0x1800E1D5C (GetInstalledMUILanguages.c)
 *     IsValidInstalledLang @ 0x1800E212C (IsValidInstalledLang.c)
 */

__int64 __fastcall EnumResourceLanguagesInternal(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned __int16 a7,
        char a8)
{
  NTSTATUS IsTypeExist; // edi
  int v10; // r15d
  unsigned __int64 v11; // r10
  char *v12; // rsi
  unsigned int v13; // esi
  __int64 v14; // r9
  __int64 v15; // r13
  int RcConfig; // eax
  __int16 v17; // r15
  char *v18; // r15
  PIMAGE_RESOURCE_DATA_ENTRY v19; // r15
  unsigned int v20; // edx
  __int16 OffsetToData; // r9
  unsigned int v22; // ecx
  PIMAGE_RESOURCE_DATA_ENTRY v23; // r8
  unsigned __int64 v24; // r13
  int v25; // esi
  unsigned __int16 v26; // si
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rcx
  __int16 Flags; // [rsp+20h] [rbp-238h]
  NTSTATUS Resource; // [rsp+30h] [rbp-228h]
  int MappingSize; // [rsp+30h] [rbp-228h]
  int v34; // [rsp+34h] [rbp-224h]
  ULONG v35; // [rsp+38h] [rbp-220h] BYREF
  int v36; // [rsp+3Ch] [rbp-21Ch]
  int v37; // [rsp+40h] [rbp-218h]
  __int64 v38; // [rsp+48h] [rbp-210h] BYREF
  PVOID P; // [rsp+50h] [rbp-208h]
  unsigned int v40; // [rsp+58h] [rbp-200h]
  PVOID v41; // [rsp+60h] [rbp-1F8h]
  PVOID v42; // [rsp+68h] [rbp-1F0h]
  int v43; // [rsp+70h] [rbp-1E8h]
  int v44; // [rsp+74h] [rbp-1E4h] BYREF
  __int64 v45; // [rsp+78h] [rbp-1E0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v46; // [rsp+80h] [rbp-1D8h] BYREF
  char *v47; // [rsp+88h] [rbp-1D0h]
  char *v48; // [rsp+90h] [rbp-1C8h]
  __int64 v49; // [rsp+98h] [rbp-1C0h]
  int v50; // [rsp+A0h] [rbp-1B8h]
  __int64 v51; // [rsp+A8h] [rbp-1B0h]
  __int64 v52; // [rsp+B0h] [rbp-1A8h]
  int v53; // [rsp+B8h] [rbp-1A0h]
  int v54; // [rsp+BCh] [rbp-19Ch]
  int v55; // [rsp+C0h] [rbp-198h]
  int v56; // [rsp+C4h] [rbp-194h]
  __int64 v57; // [rsp+C8h] [rbp-190h] BYREF
  ULONGLONG pullResult; // [rsp+D0h] [rbp-188h] BYREF
  PCWCH v59; // [rsp+D8h] [rbp-180h]
  PCWCH UnicodeString; // [rsp+E0h] [rbp-178h]
  PVOID DllHandle; // [rsp+E8h] [rbp-170h]
  PVOID ResourceDllBase; // [rsp+F0h] [rbp-168h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v63; // [rsp+F8h] [rbp-160h]
  PIMAGE_RESOURCE_DATA_ENTRY v64; // [rsp+100h] [rbp-158h] BYREF
  _QWORD v65[33]; // [rsp+108h] [rbp-150h] BYREF

  v52 = a4;
  v59 = a3;
  UnicodeString = a2;
  v51 = a1;
  IsTypeExist = 0;
  Resource = 0;
  v46 = 0LL;
  v40 = 0;
  v38 = 0LL;
  P = 0LL;
  v43 = 0;
  v50 = a6 & 8;
  v45 = 0LL;
  v41 = 0LL;
  v53 = 0;
  v42 = 0LL;
  v54 = 0;
  v10 = a6 & 0x10;
  v57 = 0LL;
  v44 = 0;
  if ( !(unsigned int)CheckEnumFlags((int *)&a6, 1) )
    goto LABEL_111;
  v12 = (char *)BaseDllMapResourceIdW(v11);
  v47 = v12;
  if ( v12 == (char *)-1LL )
    goto LABEL_111;
  v48 = (char *)BaseDllMapResourceIdW((unsigned __int64)a3);
  if ( v48 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v12);
LABEL_111:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v13 = 1;
  v34 = 1;
  v37 = 0;
  v36 = 0;
  v15 = (__int64)BasepMapModuleHandle(v51, 1);
  DllHandle = (PVOID)v15;
  if ( (a8 & 1) != 0 )
  {
    if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(UnicodeString);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_45;
    }
    else
    {
      v41 = (PVOID)UnicodeString;
    }
    if ( ((unsigned __int64)v59 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(v59);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_45;
    }
    else
    {
      v42 = (PVOID)v59;
    }
  }
  if ( !v10 )
  {
    RcConfig = GetRcConfig(v15, v50 != 0, (__int64)&v57);
    IsTypeExist = RcConfig;
    Resource = RcConfig;
    if ( RcConfig < 0 )
    {
      if ( RcConfig != -1073741701 )
        goto LABEL_8;
LABEL_45:
      v13 = 0;
      v34 = 0;
      goto LABEL_96;
    }
    v18 = v47;
    IsTypeExist = LdrRscIsTypeExist(v57, v47, 0LL, &v44);
    Resource = IsTypeExist;
    if ( IsTypeExist < 0 )
    {
LABEL_53:
      v13 = 0;
      v34 = 0;
      goto LABEL_97;
    }
  }
LABEL_8:
  if ( (a6 & 6) == 0 )
    goto LABEL_9;
  if ( !v57 || (*(_BYTE *)(v57 + 16) & 1) == 0 )
  {
    IsTypeExist = -1073020927;
    goto LABEL_90;
  }
  if ( (v44 & 0x20000) != 0 )
  {
    IsTypeExist = -1073741686;
LABEL_90:
    Resource = IsTypeExist;
    v36 = 0;
    goto LABEL_9;
  }
  LODWORD(v38) = 0;
  v35 = 0;
  if ( !a7 )
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( P )
    {
      HIDWORD(v38) = 32;
      Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))EnumUILanguagesProcW, 0, (__int64)&v38, 1);
      v15 = (__int64)DllHandle;
      v25 = v43;
      goto LABEL_65;
    }
    IsTypeExist = -1073741801;
    Resource = -1073741801;
    goto LABEL_45;
  }
  if ( (a6 & 4) == 0 || (unsigned int)IsValidInstalledLang(a7) )
  {
LABEL_69:
    LODWORD(v38) = 1;
    while ( 1 )
    {
      while ( v35 < (unsigned int)v38 )
      {
        if ( a7 )
          v26 = a7;
        else
          v26 = *((_WORD *)P + v35);
        v27 = 0;
        v55 = 0;
        while ( v27 < v40 )
        {
          if ( *((_WORD *)&v65[1] + v27) == v26 )
            goto LABEL_83;
          v55 = ++v27;
        }
        if ( LdrLoadAlternateResourceModuleEx((PVOID)v15, v26, &ResourceDllBase, 0LL, 0x80u) < 0 )
        {
          Resource = -1073020927;
        }
        else
        {
          v49 = v26;
          v18 = v47;
          Resource = EnumFindResource(ResourceDllBase, (ULONG_PTR)v47, (ULONG_PTR)v48, v26, a6, &v64);
          if ( Resource >= 0 )
          {
            v36 = 1;
            v28 = v40;
            *((_WORD *)&v65[1] + v40) = v26;
            v40 = v28 + 1;
            if ( !(unsigned int)_guard_dispatch_icall_fptr() )
            {
              IsTypeExist = -1073020921;
              Resource = -1073020921;
              goto LABEL_53;
            }
          }
        }
LABEL_83:
        ++v35;
      }
      if ( v43 || (a6 & 4) != 0 || a7 )
        break;
      v25 = 1;
      v43 = 1;
LABEL_65:
      if ( v25 )
        GetInstalledMUILanguages((PVOID)v15);
      if ( !(_DWORD)v38 )
      {
        *(_WORD *)P = GetUserDefaultUILanguage();
        goto LABEL_69;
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
LABEL_96:
    v18 = v47;
    goto LABEL_97;
  }
  if ( (v44 & 0x40000) != 0 )
  {
    IsTypeExist = -1073741686;
    Resource = -1073741686;
    v37 = 0;
    goto LABEL_96;
  }
  if ( v50 )
  {
    LOBYTE(v14) = 1;
    MappingSize = LdrpResGetMappingSize(v15, &v45, 256LL, v14);
    v29 = v45;
    if ( MappingSize < 0 )
      v29 = 0LL;
    v45 = v29;
  }
  v17 = a6;
  IsTypeExist = GetResourceDirectory((void *)v15, v45, a6, &v35, v65);
  Resource = IsTypeExist;
  if ( IsTypeExist < 0 )
  {
    v18 = v47;
  }
  else
  {
    Flags = v17 | 0x400;
    v18 = v47;
    IsTypeExist = EnumFindResource((PVOID)v15, (ULONG_PTR)v47, (ULONG_PTR)v48, 0, Flags, &v46);
    Resource = IsTypeExist;
  }
  if ( IsTypeExist < 0 )
    goto LABEL_97;
  if ( v50 )
  {
    v23 = v46 + 1;
    if ( &v46[1] < v46 )
    {
      pullResult = -1LL;
      goto LABEL_29;
    }
    pullResult = (ULONGLONG)&v46[1];
    if ( (unsigned __int64)v23 < (v15 & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v23 > v45 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_29;
    }
  }
  v19 = v46 + 1;
  v63 = v46 + 1;
  if ( LOWORD(v46->Reserved) )
  {
    IsTypeExist = -1073741701;
    Resource = -1073741701;
    goto LABEL_40;
  }
  if ( !v50
    || !HIWORD(v46->Reserved)
    || ULongLongMult(HIWORD(v46->Reserved), 8uLL, &pullResult) >= 0
    && (v24 = v15 & 0xFFFFFFFFFFFFFFFCuLL, (unsigned __int64)v46 + pullResult >= v24)
    && (unsigned __int64)v46 + pullResult <= v45 + v24 )
  {
    v35 = 0;
    v20 = 0;
    while ( 2 )
    {
      if ( v20 >= HIWORD(v46->Reserved) )
        goto LABEL_40;
      OffsetToData = v19->OffsetToData;
      v22 = 0;
      v56 = 0;
      while ( v22 < v40 )
      {
        if ( *((_WORD *)&v65[1] + v22) == OffsetToData )
          goto LABEL_23;
        v56 = ++v22;
      }
      v37 = 1;
      if ( (unsigned int)_guard_dispatch_icall_fptr() )
      {
LABEL_23:
        v19 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v19 + 8);
        v63 = v19;
        v20 = ++v35;
        continue;
      }
      break;
    }
    IsTypeExist = -1073020921;
    Resource = -1073020921;
    goto LABEL_31;
  }
LABEL_29:
  BaseSetLastNTError(-1073741701);
LABEL_31:
  v13 = 0;
  v34 = 0;
LABEL_40:
  v18 = v47;
LABEL_97:
  BaseDllFreeResourceId(v18);
  BaseDllFreeResourceId(v48);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    IsTypeExist = Resource;
    v13 = v34;
  }
  if ( ((unsigned __int64)v41 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
    IsTypeExist = Resource;
    v13 = v34;
  }
  if ( ((unsigned __int64)v42 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
    IsTypeExist = Resource;
    v13 = v34;
  }
  if ( ((a6 & 6) == 0 || (a6 & 1) == 0 || v36 || v37) && ((a6 & 1) != 0 || (a6 & 6) == 0 || v36) )
  {
    if ( (a6 & 7) == 1 )
      v13 &= -(v37 != 0);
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
