/*
 * XREFs of Internal_EnumUILanguages @ 0x180067710
 * Callers:
 *     EnumUILanguagesW @ 0x1800676F0 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x18007CBE8 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 *     NlsConvertIntegerToString @ 0x180067C70 (NlsConvertIntegerToString.c)
 *     GetSystemDefaultUILanguage @ 0x18007CB60 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800C8310 (NlsDispatchAnsiEnumProc.c)
 *     RtlStringCbCopyW @ 0x1800C8980 (RtlStringCbCopyW.c)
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
  void *v18; // r14
  __int64 v19; // rbx
  unsigned int v20; // r13d
  _WORD *v21; // r13
  __int64 v22; // r8
  __int64 v23; // rax
  ULONG v25; // ecx
  __int64 v26; // rdx
  LANGID v27; // ax
  PWCH v28; // rcx
  PWCH Buffer; // r9
  int v30; // eax
  __int16 v31; // dx
  PWCH v32; // r9
  __int64 v33; // rcx
  ULONG v34; // eax
  PVOID v35; // rax
  __int64 v36; // rbx
  PCWSTR *v37; // rbx
  int v38; // r14d
  PCWSTR v39; // r9
  DWORD v40; // eax
  int v41; // eax
  PVOID *v42; // rbx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v45[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v46; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  DWORD Lcid; // [rsp+80h] [rbp-80h] BYREF
  int v50; // [rsp+84h] [rbp-7Ch]
  int v51; // [rsp+88h] [rbp-78h]
  int v52; // [rsp+8Ch] [rbp-74h]
  int v53; // [rsp+90h] [rbp-70h]
  int v54; // [rsp+94h] [rbp-6Ch]
  _WORD v55[4]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v56; // [rsp+A0h] [rbp-60h]
  PVOID Heap; // [rsp+A8h] [rbp-58h]
  _WORD v58[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v59[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v60[176]; // [rsp+370h] [rbp+270h] BYREF

  LODWORD(v4) = 0;
  v54 = a4;
  LanguageId = 0;
  v45[0] = 0;
  v44 = 0LL;
  v8 = 1;
  v50 = 1;
  if ( !a1 )
  {
    v25 = 87;
    goto LABEL_48;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v25 = 1004;
LABEL_48:
    SetLastError_0(v25);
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
    v13 = RtlpInitializeLangRegistryInfo(&v44);
  else
    v13 = RtlpCreateProcessRegistryInfo(&v44);
  if ( v13 < 0 )
  {
    v25 = RtlNtStatusToDosError(v13);
    goto LABEL_48;
  }
  v14 = v12;
  if ( (v12 & 0x40) == 0 )
    goto LABEL_24;
  P = 0LL;
  if ( (unsigned int)RtlpLoadMachineUIByPolicy(0LL, v44, &P) )
  {
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
  }
  else if ( P )
  {
    goto LABEL_64;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v44, &P) )
    goto LABEL_20;
  if ( P )
  {
LABEL_64:
    LOBYTE(v4) = 1;
    v26 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v27 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 24) + 16LL) + v26 + 4);
    LanguageId = v27;
    if ( !v27 )
      goto LABEL_20;
    if ( (v12 & 4) != 0 )
    {
      if ( v27 == 5120 )
      {
        v27 = 4096;
        LanguageId = 4096;
      }
      if ( !(unsigned int)NlsConvertIntegerToString(v27, 16LL, 4LL, v58, 260) )
      {
        if ( a4 )
        {
          v28 = v58;
LABEL_80:
          v30 = a1(v28, a3);
LABEL_73:
          if ( v30 != 1 )
            return v8;
          goto LABEL_74;
        }
        Buffer = v58;
LABEL_72:
        v30 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v12, Buffer, 0LL, 0, 0, a3, 4);
        goto LABEL_73;
      }
LABEL_74:
      LOBYTE(v4) = 1;
      goto LABEL_20;
    }
    if ( v27 == 4096 )
    {
      v31 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 24) + 16LL) + v26 + 6);
      if ( v31 <= 0 )
        goto LABEL_74;
      RtlInitUnicodeString(
        &String,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v44 + 32) + 24LL)
               + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v44 + 32) + 16LL) + 2LL * v31)));
      if ( !a4 )
      {
        Buffer = String.Buffer;
        goto LABEL_72;
      }
    }
    else
    {
      LOBYTE(v4) = 1;
      String.Buffer = (PWCH)v59;
      String.MaximumLength = 170;
      if ( !RtlLCIDToCultureName(v27, &String) )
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
    v28 = String.Buffer;
    goto LABEL_80;
  }
LABEL_22:
  LOBYTE(v14) = v12;
  if ( (_BYTE)v4 == 1 )
    goto LABEL_45;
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
    goto LABEL_58;
  if ( (v14 & 4) == 0 )
  {
    String.Buffer = (PWCH)v59;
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
      v32 = String.Buffer;
      v33 = *(unsigned int *)gpSysLocHashN;
      goto LABEL_88;
    }
LABEL_58:
    v58[0] = 0;
    goto LABEL_33;
  }
  if ( (unsigned int)NlsConvertIntegerToString(SystemDefaultUILanguage, 16LL, 4LL, v58, 260) )
    goto LABEL_58;
  if ( a4 )
  {
    v16 = v58;
    goto LABEL_31;
  }
  v32 = v58;
  v33 = *(unsigned int *)gpSysLocHashN;
LABEL_88:
  v17 = NlsDispatchAnsiEnumProc(v33, a1, v14, v32, 0LL, 0, 0, a3, 4);
LABEL_32:
  if ( v17 != 1 )
    return v8;
LABEL_33:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * *(unsigned __int16 *)(*(_QWORD *)(v44 + 24) + 6LL));
  v18 = Heap;
  if ( !Heap )
  {
    v34 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v34);
    v8 = 0;
    goto LABEL_45;
  }
  v19 = v44;
  v20 = 0;
  v46 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v44 + 24) + 6LL) )
  {
LABEL_43:
    qsort(v18, (unsigned int)v4, 8uLL, QsortStringcompareFunc);
    v46 = 0;
    if ( !(_DWORD)v4 )
      goto LABEL_44;
    v37 = (PCWSTR *)v18;
    v38 = v54;
    while ( 1 )
    {
      v39 = *v37;
      if ( (v14 & 4) != 0 )
      {
        RtlInitUnicodeString(&String, *v37);
        if ( !RtlCultureNameToLCID(&String, &Lcid) )
          goto LABEL_105;
        v40 = Lcid;
        if ( Lcid == 5120 )
          v40 = 4096;
        Lcid = v40;
        if ( (unsigned int)NlsConvertIntegerToString((unsigned __int16)v40, 16LL, 4LL, v58, 260) )
          goto LABEL_105;
        v39 = v58;
      }
      if ( v38 )
        v41 = a1((PWCH)v39, a3);
      else
        v41 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v14, v39, 0LL, 0, 0, a3, 4);
      if ( v41 != 1 )
      {
LABEL_106:
        v18 = Heap;
        goto LABEL_107;
      }
LABEL_105:
      ++v37;
      if ( ++v46 >= (unsigned int)v4 )
        goto LABEL_106;
    }
  }
  v52 = v14 & 0x10;
  v51 = v52 != 0 ? 34848 : 2080;
  while ( 1 )
  {
    v53 = v4;
    memset_0(v60, 0, 0xAAuLL);
    v21 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 24) + 16LL) + 28LL * v20);
    v56 = v60;
    v55[1] = 170;
    if ( (unsigned __int16)(*v21 & v51) != 0 && (*v21 & 0x1000) == 0 )
      break;
LABEL_42:
    v23 = *(_QWORD *)(v19 + 24);
    v20 = v46 + 1;
    v46 = v20;
    if ( v20 >= *(unsigned __int16 *)(v23 + 6) )
      goto LABEL_43;
  }
  if ( (RtlpGetNameFromLangInfoNode(v19, v21, v55) & 0xC0000000) == 0xC0000000
    || (RtlpGetLCIDFromLangInfoNode(v44, v21, v45) & 0xC0000000) == 0xC0000000
    || (LOBYTE(v22) = v52 == 0, (RtlpIsQualifiedLanguage(v44, v21, v22) & 0xC0000000) == 0xC0000000)
    || LanguageId == v45[0] )
  {
LABEL_41:
    v19 = v44;
    goto LABEL_42;
  }
  v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v55[0] + 2LL);
  v36 = (unsigned int)v4;
  *((_QWORD *)v18 + (unsigned int)v4) = v35;
  if ( v35 )
  {
    LODWORD(v4) = v4 + 1;
    if ( (int)RtlStringCbCopyW(v35, v55[0] + 2LL, v56) < 0 )
    {
      LODWORD(v4) = v53;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)v18 + v36));
      *((_QWORD *)v18 + v36) = 0LL;
    }
    goto LABEL_41;
  }
  SetLastError_0(8u);
  v50 = 0;
LABEL_107:
  if ( (_DWORD)v4 )
  {
    v42 = (PVOID *)v18;
    v4 = (unsigned int)v4;
    do
    {
      if ( *v42 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v42);
        *v42 = 0LL;
      }
      ++v42;
      --v4;
    }
    while ( v4 );
  }
LABEL_44:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  v8 = v50;
LABEL_45:
  if ( (v14 & 0x80u) != 0 )
  {
    if ( v44 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v8;
}
