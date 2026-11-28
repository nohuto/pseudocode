/*
 * XREFs of ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14003FBF4
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140045F10 (-SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CreateSecurityDescriptor @ 0x14005E4E0 (CreateSecurityDescriptor.c)
 *     DeleteSecurityDescriptor @ 0x14005E8CC (DeleteSecurityDescriptor.c)
 */

__int64 __fastcall CUser::AddUserToBNO(CUser *this, unsigned int a2)
{
  void *v4; // r14
  ULONG v5; // ebx
  _QWORD *v6; // rsi
  int v7; // eax
  void *v8; // rax
  enum _MANDATORY_LEVEL v9; // edx
  void *v10; // rax
  _QWORD *v11; // rax
  ACL *v12; // r15
  ULONG v13; // edi
  int v14; // r8d
  _DWORD *i; // rdx
  HANDLE FileHandle; // [rsp+38h] [rbp-430h] BYREF
  void *v18; // [rsp+40h] [rbp-428h]
  HANDLE Handle; // [rsp+48h] [rbp-420h] BYREF
  HANDLE v20; // [rsp+50h] [rbp-418h] BYREF
  int SystemInformation; // [rsp+58h] [rbp-410h] BYREF
  ULONG v22; // [rsp+5Ch] [rbp-40Ch]
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-408h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-3F8h] BYREF
  PVOID Ace; // [rsp+A0h] [rbp-3C8h] BYREF
  _QWORD *v26; // [rsp+A8h] [rbp-3C0h]
  _DWORD *v27; // [rsp+B0h] [rbp-3B8h]
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-3B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-3A0h] BYREF
  PSID v30; // [rsp+E0h] [rbp-388h] BYREF
  int v31; // [rsp+E8h] [rbp-380h]
  char v32; // [rsp+ECh] [rbp-37Ch]
  PSID v33; // [rsp+F0h] [rbp-378h]
  int v34; // [rsp+F8h] [rbp-370h]
  char v35; // [rsp+FCh] [rbp-36Ch]
  PSID v36; // [rsp+100h] [rbp-368h]
  int v37; // [rsp+108h] [rbp-360h]
  char v38; // [rsp+10Ch] [rbp-35Ch]
  PSID v39; // [rsp+110h] [rbp-358h]
  int v40; // [rsp+118h] [rbp-350h]
  char v41; // [rsp+11Ch] [rbp-34Ch]
  PSID v42; // [rsp+120h] [rbp-348h]
  int v43; // [rsp+128h] [rbp-340h]
  char v44; // [rsp+12Ch] [rbp-33Ch]
  PSID v45; // [rsp+130h] [rbp-338h]
  int v46; // [rsp+138h] [rbp-330h]
  char v47; // [rsp+13Ch] [rbp-32Ch]
  PSID v48; // [rsp+140h] [rbp-328h]
  int v49; // [rsp+148h] [rbp-320h]
  char v50; // [rsp+14Ch] [rbp-31Ch]
  PSID v51; // [rsp+150h] [rbp-318h]
  int v52; // [rsp+158h] [rbp-310h]
  char v53; // [rsp+15Ch] [rbp-30Ch]
  PSID v54; // [rsp+160h] [rbp-308h]
  int v55; // [rsp+168h] [rbp-300h]
  char v56; // [rsp+16Ch] [rbp-2FCh]
  PSID v57; // [rsp+170h] [rbp-2F8h]
  int v58; // [rsp+178h] [rbp-2F0h]
  char v59; // [rsp+17Ch] [rbp-2ECh]
  PSID v60; // [rsp+180h] [rbp-2E8h]
  int v61; // [rsp+188h] [rbp-2E0h]
  char v62; // [rsp+18Ch] [rbp-2DCh]
  _DWORD v63[3]; // [rsp+190h] [rbp-2D8h] BYREF
  __int64 v64; // [rsp+19Ch] [rbp-2CCh]
  WCHAR SourceString[40]; // [rsp+1B0h] [rbp-2B8h] BYREF
  WCHAR Source[128]; // [rsp+200h] [rbp-268h] BYREF
  char v67; // [rsp+300h] [rbp-168h] BYREF

  FileHandle = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  v5 = 0;
  Handle = 0LL;
  v6 = 0LL;
  v26 = 0LL;
  v63[0] = 4;
  v63[1] = 1048578;
  v63[2] = 8;
  v64 = 1048580LL;
  if ( NtQuerySystemInformation(SystemObjectSecurityMode, &SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( SystemInformation )
    {
      v5 = StringCchPrintfW((unsigned __int16 *)SourceString, 0x26uLL, L"\\Sessions\\%d\\BaseNamedObjects", a2);
      if ( !v5 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtOpenDirectoryObject(&FileHandle, 0xE0000u, &ObjectAttributes);
        if ( v7 < 0 )
          goto LABEL_27;
        v30 = g_pSidRestricted;
        v31 = 2;
        v32 = 0;
        v33 = g_pSidWorld;
        v34 = 3;
        v35 = 2;
        v36 = g_pSidAdmin;
        v37 = 131087;
        v38 = 0;
        v39 = (PSID)*((_QWORD *)this + 15);
        v40 = 131087;
        v41 = 0;
        v42 = v39;
        v43 = 0x10000000;
        v44 = 11;
        v45 = (PSID)*((_QWORD *)this + 20);
        v46 = 983055;
        v47 = 0;
        v48 = g_pSidCreator;
        v49 = 0x10000000;
        v50 = 11;
        v51 = g_pSidSystem;
        v52 = 0x10000000;
        v53 = 11;
        v54 = g_pSidSystem;
        v55 = 983055;
        v56 = 0;
        v57 = g_pSidWindowManager;
        v58 = 983055;
        v59 = 0;
        v8 = (void *)CreateSecurityDescriptor(&v30, v5 + 10);
        v4 = v8;
        v18 = v8;
        if ( !v8 )
        {
LABEL_6:
          v5 = 14;
          goto LABEL_28;
        }
        v7 = NtSetSecurityObject(FileHandle, 4u, v8);
        if ( v7 < 0 )
          goto LABEL_27;
        v7 = SetKernelIntegrityLabel(FileHandle, v9);
        if ( v7 < 0 )
          goto LABEL_27;
        DeleteSecurityDescriptor(v4);
        v4 = 0LL;
        v18 = 0LL;
        NtClose(FileHandle);
        FileHandle = 0LL;
        v5 = StringCchPrintfW((unsigned __int16 *)SourceString, 0x26uLL, L"\\Sessions\\%d", a2);
        if ( !v5 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 0;
          ObjectAttributes.ObjectName = &DestinationString;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v7 = NtOpenDirectoryObject(&FileHandle, 0x60000u, &ObjectAttributes);
          if ( v7 < 0 )
            goto LABEL_27;
          v30 = g_pSidRestricted;
          v31 = v5 + 2;
          v32 = 0;
          v33 = g_pSidSystem;
          v34 = 983055;
          v35 = 0;
          v36 = g_pSidAdmin;
          v37 = 983055;
          v38 = 0;
          v39 = g_pSidCreator;
          v40 = 0x10000000;
          v41 = 11;
          v42 = (PSID)*((_QWORD *)this + 15);
          v43 = v5 + 2;
          v44 = 0;
          v45 = g_pSidWindowManager;
          v46 = v5 + 2;
          v47 = 0;
          v10 = (void *)CreateSecurityDescriptor(&v30, v5 + 6);
          v4 = v10;
          v18 = v10;
          if ( !v10 )
            goto LABEL_6;
          v7 = NtSetSecurityObject(FileHandle, 4u, v10);
          if ( v7 < 0 )
            goto LABEL_27;
          v5 = StringCchPrintfW((unsigned __int16 *)Source, 0x80uLL, L"\\Sessions\\%d\\AppContainerNamedObjects", a2);
          if ( !v5 )
          {
            RtlInitUnicodeString(&Destination, Source);
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 0;
            ObjectAttributes.ObjectName = &Destination;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v7 = NtOpenDirectoryObject(&Handle, 0xE0000u, &ObjectAttributes);
            if ( v7 < 0 )
              goto LABEL_27;
            v30 = g_pSidAnyPackage;
            v31 = 3;
            v32 = 0;
            v33 = g_pSidAnyRestrictedPackage;
            v34 = 3;
            v35 = 0;
            v36 = g_pSidRestricted;
            v37 = 2;
            v38 = 0;
            v39 = g_pSidWorld;
            v40 = 3;
            v41 = 2;
            v42 = g_pSidAdmin;
            v43 = 131087;
            v44 = 0;
            v45 = (PSID)*((_QWORD *)this + 15);
            v46 = 131087;
            v47 = 0;
            v48 = v45;
            v49 = 0x10000000;
            v50 = 11;
            v51 = (PSID)*((_QWORD *)this + 20);
            v52 = 983055;
            v53 = 0;
            v54 = g_pSidCreator;
            v55 = 0x10000000;
            v56 = 11;
            v57 = g_pSidSystem;
            v58 = 0x10000000;
            v59 = 11;
            v60 = g_pSidSystem;
            v61 = 983055;
            v62 = 0;
            v11 = (_QWORD *)CreateSecurityDescriptor(&v30, 10LL);
            v6 = v11;
            v26 = v11;
            if ( !v11 )
              goto LABEL_6;
            v7 = NtSetSecurityObject(Handle, 4u, v11);
            if ( v7 < 0 )
              goto LABEL_27;
            v12 = (ACL *)v6[4];
            v13 = 0;
            v22 = 0;
            while ( RtlGetAce(v12, v13, &Ace) >= 0 )
            {
              v14 = *((_DWORD *)Ace + 1);
              *((_DWORD *)Ace + 1) = v14 & 0xFFFF0000;
              for ( i = v63; ; i += 2 )
              {
                v27 = i;
                if ( !*i )
                  break;
                if ( *i == (unsigned __int16)(v14 & *i) )
                  *((_DWORD *)Ace + 1) |= i[1];
              }
              v22 = ++v13;
            }
            *(_DWORD *)&Destination.Length = 19398656;
            Destination.Buffer = (PWCH)&v67;
            RtlAppendUnicodeToString(&Destination, L"\\Device\\NamedPipe");
            RtlAppendUnicodeToString(&Destination, Source);
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 64;
            ObjectAttributes.ObjectName = &Destination;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v7 = NtOpenFile(&v20, 0x1E0000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x21u);
            if ( v7 < 0 || (v7 = NtSetSecurityObject(v20, 4u, v6), v7 < 0) )
LABEL_27:
              v5 = RtlNtStatusToDosError(v7);
          }
        }
      }
    }
  }
LABEL_28:
  if ( v4 )
    DeleteSecurityDescriptor(v4);
  if ( v6 )
    DeleteSecurityDescriptor(v6);
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  if ( v20 )
    NtClose(v20);
  return v5;
}
