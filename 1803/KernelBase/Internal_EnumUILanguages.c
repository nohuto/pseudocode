/*
 * XREFs of Internal_EnumUILanguages @ 0x180060440
 * Callers:
 *     EnumUILanguagesW @ 0x180060420 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x180078D04 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     NlsConvertIntegerToString @ 0x180018B60 (NlsConvertIntegerToString.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetSystemDefaultUILanguage @ 0x18006EDF0 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B1980 (NlsDispatchAnsiEnumProc.c)
 *     RtlStringCbCopyW @ 0x1800B1F9C (RtlStringCbCopyW.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  unsigned int v8; // r13d
  int v10; // edi
  int v11; // ecx
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  unsigned int v14; // edi
  LANGID SystemDefaultUILanguage; // cx
  PWCH v16; // rcx
  int v17; // eax
  unsigned int v18; // eax
  PVOID ProcessHeap; // rcx
  void *v20; // r15
  __int64 v21; // rbx
  unsigned int v22; // r13d
  _WORD *v23; // r13
  __int64 v24; // r8
  __int64 v25; // rax
  ULONG v27; // ecx
  PWCH v28; // r9
  __int64 v29; // rdx
  LANGID v30; // ax
  PWCH v31; // rcx
  int v32; // eax
  PWCH Buffer; // r9
  __int16 v34; // dx
  ULONG v35; // eax
  PVOID v36; // rax
  __int64 v37; // rbx
  PCWSTR *v38; // rbx
  int v39; // r15d
  unsigned __int16 *v40; // r9
  DWORD v41; // eax
  int v42; // eax
  PVOID *v43; // rbx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v46[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v47; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  DWORD Lcid; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch]
  int v52; // [rsp+88h] [rbp-78h]
  int v53; // [rsp+8Ch] [rbp-74h]
  int v54; // [rsp+90h] [rbp-70h]
  int v55; // [rsp+94h] [rbp-6Ch]
  _WORD v56[4]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v57; // [rsp+A0h] [rbp-60h]
  PVOID Heap; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v59[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v60[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v61[176]; // [rsp+370h] [rbp+270h] BYREF

  LODWORD(v4) = 0;
  v55 = a4;
  LanguageId = 0;
  v46[0] = 0;
  v45 = 0LL;
  v8 = 1;
  v51 = 1;
  if ( !a1 )
  {
    v27 = 87;
    goto LABEL_50;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v27 = 1004;
LABEL_50:
    SetLastError_0(v27);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  v11 = a2 | 4;
  if ( v10 )
    v11 = a2;
  v12 = v11 | 0x20;
  if ( (v11 & 0x70) != 0 )
    v12 = v11;
  if ( (v12 & 0x80u) != 0 )
    v13 = RtlpInitializeLangRegistryInfo(&v45);
  else
    v13 = RtlpCreateProcessRegistryInfo(&v45);
  if ( v13 < 0 )
  {
    v27 = RtlNtStatusToDosError(v13);
    goto LABEL_50;
  }
  v14 = v12;
  if ( (v12 & 0x40) == 0 )
    goto LABEL_24;
  P = 0LL;
  if ( (unsigned int)RtlpLoadMachineUIByPolicy(0LL, v45, &P) )
  {
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
  }
  else if ( P )
  {
    goto LABEL_67;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v45, &P) )
    goto LABEL_20;
  if ( P )
  {
LABEL_67:
    LOBYTE(v4) = 1;
    v29 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v30 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v29 + 4);
    LanguageId = v30;
    if ( !v30 )
      goto LABEL_20;
    if ( (v12 & 4) != 0 )
    {
      if ( v30 == 5120 )
      {
        v30 = 4096;
        LanguageId = 4096;
      }
      if ( !NlsConvertIntegerToString(v30, 0x10u, 4u, v59, 0x104u) )
      {
        if ( a4 )
        {
          v31 = v59;
LABEL_75:
          v32 = a1(v31, a3);
          goto LABEL_78;
        }
        Buffer = v59;
LABEL_77:
        v32 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v12, Buffer, 0LL, 0, 0, a3, 4);
LABEL_78:
        if ( v32 != 1 )
          return v8;
      }
LABEL_79:
      LOBYTE(v4) = 1;
      goto LABEL_20;
    }
    if ( v30 == 4096 )
    {
      v34 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v29 + 6);
      if ( v34 <= 0 )
        goto LABEL_79;
      RtlInitUnicodeString(
        &String,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 24LL)
               + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 16LL) + 2LL * v34)));
      if ( !a4 )
      {
        Buffer = String.Buffer;
        goto LABEL_77;
      }
    }
    else
    {
      LOBYTE(v4) = 1;
      String.Buffer = (PWCH)v60;
      String.MaximumLength = 170;
      if ( !RtlLCIDToCultureName(v30, &String) )
      {
LABEL_20:
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_22;
      }
      if ( !a4 )
      {
        if ( (unsigned int)NlsDispatchAnsiEnumProc(
                             *(unsigned int *)gpSysLocHashN,
                             a1,
                             v12,
                             String.Buffer,
                             0LL,
                             0,
                             0,
                             a3,
                             4) != 1 )
          return v8;
        goto LABEL_20;
      }
    }
    v31 = String.Buffer;
    goto LABEL_75;
  }
LABEL_22:
  LOBYTE(v14) = v12;
  if ( (_BYTE)v4 == 1 )
    goto LABEL_47;
  v14 = v12 | 0x20;
  LODWORD(v4) = 0;
LABEL_24:
  if ( (NtQueryInstallUILanguage(&LanguageId) & 0xC0000000) == 0xC0000000 )
  {
    SystemDefaultUILanguage = GetSystemDefaultUILanguage();
    LanguageId = SystemDefaultUILanguage;
  }
  else
  {
    SystemDefaultUILanguage = LanguageId;
  }
  if ( ((SystemDefaultUILanguage - 4096) & 0xFBFF) == 0 )
    goto LABEL_61;
  if ( (v14 & 4) == 0 )
  {
    String.Buffer = (PWCH)v60;
    String.MaximumLength = 170;
    if ( RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
    {
      if ( a4 )
      {
        v16 = String.Buffer;
LABEL_31:
        v17 = a1(v16, a3);
        goto LABEL_32;
      }
      v28 = String.Buffer;
      goto LABEL_90;
    }
LABEL_61:
    v59[0] = 0;
    goto LABEL_33;
  }
  if ( NlsConvertIntegerToString(SystemDefaultUILanguage, 0x10u, 4u, v59, 0x104u) )
    goto LABEL_61;
  if ( a4 )
  {
    v16 = v59;
    goto LABEL_31;
  }
  v28 = v59;
LABEL_90:
  v17 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v14, v28, 0LL, 0, 0, a3, 4);
LABEL_32:
  if ( v17 != 1 )
    return v8;
LABEL_33:
  v18 = -1;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( 8 * (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(v45 + 24) + 6LL) <= 0xFFFFFFFF )
    v18 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v45 + 24) + 6LL);
  Heap = RtlAllocateHeap(ProcessHeap, 8u, v18);
  v20 = Heap;
  if ( !Heap )
  {
    v35 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v35);
    v8 = 0;
    goto LABEL_47;
  }
  v21 = v45;
  v22 = 0;
  v47 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v45 + 24) + 6LL) )
  {
LABEL_45:
    qsort(v20, (unsigned int)v4, 8uLL, QsortStringcompareFunc);
    v47 = 0;
    if ( !(_DWORD)v4 )
      goto LABEL_46;
    v38 = (PCWSTR *)v20;
    v39 = v55;
    while ( 1 )
    {
      v40 = (unsigned __int16 *)*v38;
      if ( (v14 & 4) != 0 )
      {
        RtlInitUnicodeString(&String, *v38);
        if ( !RtlCultureNameToLCID(&String, &Lcid) )
          goto LABEL_107;
        v41 = Lcid;
        if ( Lcid == 5120 )
          v41 = 4096;
        Lcid = v41;
        if ( NlsConvertIntegerToString((unsigned __int16)v41, 0x10u, 4u, v59, 0x104u) )
          goto LABEL_107;
        v40 = v59;
      }
      if ( v39 )
        v42 = a1(v40, a3);
      else
        v42 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v14, v40, 0LL, 0, 0, a3, 4);
      if ( v42 != 1 )
      {
LABEL_108:
        v20 = Heap;
        goto LABEL_109;
      }
LABEL_107:
      ++v38;
      if ( ++v47 >= (unsigned int)v4 )
        goto LABEL_108;
    }
  }
  v53 = v14 & 0x10;
  v52 = v53 != 0 ? 34848 : 2080;
  while ( 1 )
  {
    v54 = v4;
    memset_0(v61, 0, 0xAAuLL);
    v23 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL) + 28LL * v22);
    v57 = v61;
    v56[1] = 170;
    if ( (unsigned __int16)(*v23 & v52) != 0 && (*v23 & 0x1000) == 0 )
      break;
LABEL_44:
    v25 = *(_QWORD *)(v21 + 24);
    v22 = v47 + 1;
    v47 = v22;
    if ( v22 >= *(unsigned __int16 *)(v25 + 6) )
      goto LABEL_45;
  }
  if ( (RtlpGetNameFromLangInfoNode(v21, v23, v56) & 0xC0000000) == 0xC0000000
    || (RtlpGetLCIDFromLangInfoNode(v45, v23, v46) & 0xC0000000) == 0xC0000000
    || (LOBYTE(v24) = v53 == 0, (RtlpIsQualifiedLanguage(v45, v23, v24) & 0xC0000000) == 0xC0000000)
    || LanguageId == v46[0] )
  {
LABEL_43:
    v21 = v45;
    goto LABEL_44;
  }
  v36 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v56[0] + 2LL);
  v37 = (unsigned int)v4;
  *((_QWORD *)v20 + (unsigned int)v4) = v36;
  if ( v36 )
  {
    LODWORD(v4) = v4 + 1;
    if ( (int)RtlStringCbCopyW(v36, v56[0] + 2LL, v57) < 0 )
    {
      LODWORD(v4) = v54;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)v20 + v37));
      *((_QWORD *)v20 + v37) = 0LL;
    }
    goto LABEL_43;
  }
  SetLastError_0(8u);
  v51 = 0;
LABEL_109:
  if ( (_DWORD)v4 )
  {
    v43 = (PVOID *)v20;
    v4 = (unsigned int)v4;
    do
    {
      if ( *v43 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v43);
        *v43 = 0LL;
      }
      ++v43;
      --v4;
    }
    while ( v4 );
  }
LABEL_46:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
  v8 = v51;
LABEL_47:
  if ( (v14 & 0x80u) != 0 )
  {
    if ( v45 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v8;
}
