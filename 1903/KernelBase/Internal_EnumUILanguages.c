/*
 * XREFs of Internal_EnumUILanguages @ 0x180010A70
 * Callers:
 *     EnumUILanguagesW @ 0x180010A50 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x180086B88 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180012E68 (SetupSystemLocaleHashNode.c)
 *     NlsConvertIntegerToString @ 0x18001AD78 (NlsConvertIntegerToString.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetSystemDefaultUILanguage @ 0x18007C0F0 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800C6E90 (NlsDispatchAnsiEnumProc.c)
 *     RtlStringCbCopyW @ 0x1800C7520 (RtlStringCbCopyW.c)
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
  void *v18; // r15
  __int64 v19; // rbx
  unsigned int v20; // r13d
  _WORD *v21; // r13
  __int64 v22; // r8
  __int64 v23; // rax
  int v25; // eax
  ULONG v26; // ecx
  __int64 v27; // rdx
  LANGID v28; // ax
  PWCH v29; // rcx
  PWCH Buffer; // r9
  int v31; // eax
  __int16 v32; // dx
  PWCH v33; // r9
  __int64 v34; // rcx
  ULONG v35; // eax
  PVOID v36; // rax
  __int64 v37; // rbx
  PCWSTR *v38; // rbx
  int v39; // r15d
  PCWSTR v40; // r9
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
  _WORD v59[264]; // [rsp+B0h] [rbp-50h] BYREF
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
    v26 = 87;
    goto LABEL_49;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v26 = 1004;
LABEL_49:
    SetLastError_0(v26);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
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
    v26 = RtlNtStatusToDosError(v13);
    goto LABEL_49;
  }
  v14 = v12;
  if ( (v12 & 0x40) == 0 )
    goto LABEL_16;
  P = 0LL;
  v25 = RtlpLoadMachineUIByPolicy(0LL, v45, &P);
  if ( P )
  {
    if ( !v25 )
      goto LABEL_61;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v45, &P) )
    goto LABEL_44;
  if ( P )
  {
LABEL_61:
    LOBYTE(v4) = 1;
    v27 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v28 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v27 + 4);
    LanguageId = v28;
    if ( !v28 )
      goto LABEL_44;
    if ( (v12 & 4) != 0 )
    {
      if ( v28 == 5120 )
      {
        v28 = 4096;
        LanguageId = 4096;
      }
      if ( !(unsigned int)NlsConvertIntegerToString(v28, 16LL, 4LL, v59, 260) )
      {
        if ( a4 )
        {
          v29 = v59;
LABEL_77:
          v31 = a1(v29, a3);
LABEL_70:
          if ( v31 != 1 )
            return v8;
          goto LABEL_71;
        }
        Buffer = v59;
LABEL_69:
        v31 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v12, Buffer, 0LL, 0, 0, a3, 4);
        goto LABEL_70;
      }
LABEL_71:
      LOBYTE(v4) = 1;
      goto LABEL_44;
    }
    if ( v28 == 4096 )
    {
      v32 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v27 + 6);
      if ( v32 <= 0 )
        goto LABEL_71;
      RtlInitUnicodeString(
        &String,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 24LL)
               + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 16LL) + 2LL * v32)));
      if ( !a4 )
      {
        Buffer = String.Buffer;
        goto LABEL_69;
      }
    }
    else
    {
      LOBYTE(v4) = 1;
      String.Buffer = (PWCH)v60;
      String.MaximumLength = 170;
      if ( !RtlLCIDToCultureName(v28, &String) )
      {
LABEL_44:
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_46;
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
        goto LABEL_44;
      }
    }
    v29 = String.Buffer;
    goto LABEL_77;
  }
LABEL_46:
  LOBYTE(v14) = v12;
  if ( (_BYTE)v4 == 1 )
    goto LABEL_37;
  v14 = v12 | 0x20;
  LODWORD(v4) = 0;
LABEL_16:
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
    goto LABEL_86;
  if ( (v14 & 4) != 0 )
  {
    if ( !(unsigned int)NlsConvertIntegerToString(SystemDefaultUILanguage, 16LL, 4LL, v59, 260) )
    {
      if ( a4 )
      {
        v16 = v59;
LABEL_23:
        v17 = a1(v16, a3);
        goto LABEL_24;
      }
      v33 = v59;
      v34 = *(unsigned int *)gpSysLocHashN;
      goto LABEL_85;
    }
LABEL_86:
    v59[0] = 0;
    goto LABEL_25;
  }
  String.Buffer = (PWCH)v60;
  String.MaximumLength = 170;
  if ( !RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
    goto LABEL_86;
  if ( a4 )
  {
    v16 = String.Buffer;
    goto LABEL_23;
  }
  v33 = String.Buffer;
  v34 = *(unsigned int *)gpSysLocHashN;
LABEL_85:
  v17 = NlsDispatchAnsiEnumProc(v34, a1, v14, v33, 0LL, 0, 0, a3, 4);
LABEL_24:
  if ( v17 != 1 )
    return v8;
LABEL_25:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * *(unsigned __int16 *)(*(_QWORD *)(v45 + 24) + 6LL));
  v18 = Heap;
  if ( !Heap )
  {
    v35 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v35);
    v8 = 0;
    goto LABEL_37;
  }
  v19 = v45;
  v20 = 0;
  v47 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v45 + 24) + 6LL) )
  {
LABEL_35:
    qsort(v18, (unsigned int)v4, 8uLL, QsortStringcompareFunc);
    v47 = 0;
    if ( !(_DWORD)v4 )
      goto LABEL_36;
    v38 = (PCWSTR *)v18;
    v39 = v55;
    while ( 1 )
    {
      v40 = *v38;
      if ( (v14 & 4) != 0 )
      {
        RtlInitUnicodeString(&String, *v38);
        if ( !RtlCultureNameToLCID(&String, &Lcid) )
          goto LABEL_103;
        v41 = Lcid;
        if ( Lcid == 5120 )
          v41 = 4096;
        Lcid = v41;
        if ( (unsigned int)NlsConvertIntegerToString((unsigned __int16)v41, 16LL, 4LL, v59, 260) )
          goto LABEL_103;
        v40 = v59;
      }
      if ( v39 )
        v42 = a1((PWCH)v40, a3);
      else
        v42 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v14, v40, 0LL, 0, 0, a3, 4);
      if ( v42 != 1 )
      {
LABEL_104:
        v18 = Heap;
        goto LABEL_105;
      }
LABEL_103:
      ++v38;
      if ( ++v47 >= (unsigned int)v4 )
        goto LABEL_104;
    }
  }
  v53 = v14 & 0x10;
  v52 = v53 != 0 ? 34848 : 2080;
  while ( 1 )
  {
    v54 = v4;
    memset_0(v61, 0, 0xAAuLL);
    v21 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 24) + 16LL) + 28LL * v20);
    v57 = v61;
    v56[1] = 170;
    if ( (unsigned __int16)(*v21 & v52) != 0 && (*v21 & 0x1000) == 0 )
      break;
LABEL_34:
    v23 = *(_QWORD *)(v19 + 24);
    v20 = v47 + 1;
    v47 = v20;
    if ( v20 >= *(unsigned __int16 *)(v23 + 6) )
      goto LABEL_35;
  }
  if ( (RtlpGetNameFromLangInfoNode(v19, v21, v56) & 0xC0000000) == 0xC0000000
    || (RtlpGetLCIDFromLangInfoNode(v45, v21, v46) & 0xC0000000) == 0xC0000000
    || (LOBYTE(v22) = v53 == 0, (RtlpIsQualifiedLanguage(v45, v21, v22) & 0xC0000000) == 0xC0000000)
    || LanguageId == v46[0] )
  {
LABEL_33:
    v19 = v45;
    goto LABEL_34;
  }
  v36 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v56[0] + 2LL);
  v37 = (unsigned int)v4;
  *((_QWORD *)v18 + (unsigned int)v4) = v36;
  if ( v36 )
  {
    LODWORD(v4) = v4 + 1;
    if ( (int)RtlStringCbCopyW(v36, v56[0] + 2LL, v57) < 0 )
    {
      LODWORD(v4) = v54;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)v18 + v37));
      *((_QWORD *)v18 + v37) = 0LL;
    }
    goto LABEL_33;
  }
  SetLastError_0(8u);
  v51 = 0;
LABEL_105:
  if ( (_DWORD)v4 )
  {
    v43 = (PVOID *)v18;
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
LABEL_36:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  v8 = v51;
LABEL_37:
  if ( (v14 & 0x80u) != 0 )
  {
    if ( v45 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v8;
}
