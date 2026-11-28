/*
 * XREFs of sub_14001EA00 @ 0x14001EA00
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     sub_14001C8D8 @ 0x14001C8D8 (sub_14001C8D8.c)
 *     sub_140021A30 @ 0x140021A30 (sub_140021A30.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140022260 @ 0x140022260 (sub_140022260.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

__int64 __fastcall sub_14001EA00(__int64 a1, unsigned int a2)
{
  void *v4; // rsi
  ULONG v5; // r15d
  _QWORD *v6; // r14
  int v7; // eax
  void *v8; // rax
  void *v9; // rax
  _QWORD *v10; // rax
  ACL *v11; // rdi
  ULONG i; // ebx
  int v13; // r8d
  _DWORD *j; // rax
  HANDLE FileHandle; // [rsp+38h] [rbp-420h] BYREF
  void *v17; // [rsp+40h] [rbp-418h]
  HANDLE Handle; // [rsp+48h] [rbp-410h] BYREF
  HANDLE v19; // [rsp+50h] [rbp-408h] BYREF
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-400h] BYREF
  _DWORD SystemInformation[2]; // [rsp+68h] [rbp-3F0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-3E8h] BYREF
  PVOID Ace; // [rsp+A0h] [rbp-3B8h] BYREF
  _QWORD *v24; // [rsp+A8h] [rbp-3B0h]
  _DWORD *v25; // [rsp+B0h] [rbp-3A8h]
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-3A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-390h] BYREF
  PSID v28; // [rsp+E0h] [rbp-378h] BYREF
  int v29; // [rsp+E8h] [rbp-370h]
  char v30; // [rsp+ECh] [rbp-36Ch]
  PSID v31; // [rsp+F0h] [rbp-368h]
  int v32; // [rsp+F8h] [rbp-360h]
  char v33; // [rsp+FCh] [rbp-35Ch]
  PSID v34; // [rsp+100h] [rbp-358h]
  int v35; // [rsp+108h] [rbp-350h]
  char v36; // [rsp+10Ch] [rbp-34Ch]
  PSID v37; // [rsp+110h] [rbp-348h]
  int v38; // [rsp+118h] [rbp-340h]
  char v39; // [rsp+11Ch] [rbp-33Ch]
  PSID v40; // [rsp+120h] [rbp-338h]
  int v41; // [rsp+128h] [rbp-330h]
  char v42; // [rsp+12Ch] [rbp-32Ch]
  PSID v43; // [rsp+130h] [rbp-328h]
  int v44; // [rsp+138h] [rbp-320h]
  char v45; // [rsp+13Ch] [rbp-31Ch]
  PSID v46; // [rsp+140h] [rbp-318h]
  int v47; // [rsp+148h] [rbp-310h]
  char v48; // [rsp+14Ch] [rbp-30Ch]
  PSID v49; // [rsp+150h] [rbp-308h]
  int v50; // [rsp+158h] [rbp-300h]
  char v51; // [rsp+15Ch] [rbp-2FCh]
  PSID v52; // [rsp+160h] [rbp-2F8h]
  int v53; // [rsp+168h] [rbp-2F0h]
  char v54; // [rsp+16Ch] [rbp-2ECh]
  PSID v55; // [rsp+170h] [rbp-2E8h]
  int v56; // [rsp+178h] [rbp-2E0h]
  char v57; // [rsp+17Ch] [rbp-2DCh]
  PSID v58; // [rsp+180h] [rbp-2D8h]
  int v59; // [rsp+188h] [rbp-2D0h]
  char v60; // [rsp+18Ch] [rbp-2CCh]
  _DWORD v61[3]; // [rsp+190h] [rbp-2C8h] BYREF
  __int64 v62; // [rsp+19Ch] [rbp-2BCh]
  WCHAR SourceString[40]; // [rsp+1B0h] [rbp-2A8h] BYREF
  WCHAR Source[128]; // [rsp+200h] [rbp-258h] BYREF
  char v65; // [rsp+300h] [rbp-158h] BYREF

  FileHandle = 0LL;
  v19 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v5 = 0;
  Handle = 0LL;
  v6 = 0LL;
  v24 = 0LL;
  v61[0] = 4;
  v61[1] = 1048578;
  v61[2] = 8;
  v62 = 1048580LL;
  if ( NtQuerySystemInformation(SystemObjectSecurityMode, SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( SystemInformation[0] )
    {
      v5 = sub_1400221D0(SourceString, 38LL, L"\\Sessions\\%d\\BaseNamedObjects", a2);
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
        {
LABEL_26:
          v5 = RtlNtStatusToDosError(v7);
          goto LABEL_30;
        }
        v28 = qword_1400AA5D8;
        v29 = 2;
        v30 = v5;
        v31 = qword_1400AA5E0;
        v32 = 3;
        v33 = 2;
        v34 = Sid;
        v35 = 131087;
        v36 = v5;
        v37 = *(PSID *)(a1 + 120);
        v38 = 131087;
        v39 = v5;
        v40 = v37;
        v41 = 0x10000000;
        v42 = 11;
        v43 = *(PSID *)(a1 + 160);
        v44 = 983055;
        v45 = v5;
        v46 = qword_1400AA5C8;
        v47 = 0x10000000;
        v48 = 11;
        v49 = qword_1400AA610;
        v50 = 0x10000000;
        v51 = 11;
        v52 = qword_1400AA610;
        v53 = 983055;
        v54 = v5;
        v55 = qword_1400AA5D0;
        v56 = 983055;
        v57 = v5;
        v8 = (void *)sub_140022260(&v28, 10LL);
        v4 = v8;
        v17 = v8;
        if ( v8 )
        {
          v7 = NtSetSecurityObject(FileHandle, 4u, v8);
          if ( v7 < 0 )
            goto LABEL_26;
          v7 = sub_14001C8D8(FileHandle);
          if ( v7 < 0 )
            goto LABEL_26;
          sub_140021A30(v4);
          v4 = 0LL;
          v17 = 0LL;
          NtClose(FileHandle);
          FileHandle = 0LL;
          v5 = sub_1400221D0(SourceString, 38LL, L"\\Sessions\\%d", a2);
          if ( v5 )
            goto LABEL_30;
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 0;
          ObjectAttributes.ObjectName = &DestinationString;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v7 = NtOpenDirectoryObject(&FileHandle, 0x60000u, &ObjectAttributes);
          if ( v7 < 0 )
            goto LABEL_26;
          v28 = qword_1400AA5D8;
          v29 = 2;
          v30 = 0;
          v31 = qword_1400AA610;
          v32 = 983055;
          v33 = 0;
          v34 = Sid;
          v35 = 983055;
          v36 = 0;
          v37 = qword_1400AA5C8;
          v38 = 0x10000000;
          v39 = 11;
          v40 = *(PSID *)(a1 + 120);
          v41 = 2;
          v42 = 0;
          v43 = qword_1400AA5D0;
          v44 = 2;
          v45 = 0;
          v9 = (void *)sub_140022260(&v28, 6LL);
          v4 = v9;
          v17 = v9;
          if ( v9 )
          {
            v7 = NtSetSecurityObject(FileHandle, 4u, v9);
            if ( v7 < 0 )
              goto LABEL_26;
            v5 = sub_1400221D0(Source, 128LL, L"\\Sessions\\%d\\AppContainerNamedObjects", a2);
            if ( v5 )
              goto LABEL_30;
            RtlInitUnicodeString(&Destination, Source);
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 0;
            ObjectAttributes.ObjectName = &Destination;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v7 = NtOpenDirectoryObject(&Handle, 0xE0000u, &ObjectAttributes);
            if ( v7 < 0 )
              goto LABEL_26;
            v28 = qword_1400AA5B8;
            v29 = 3;
            v30 = 0;
            v31 = qword_1400AA5C0;
            v32 = 3;
            v33 = 0;
            v34 = qword_1400AA5D8;
            v35 = 2;
            v36 = 0;
            v37 = qword_1400AA5E0;
            v38 = 3;
            v39 = 2;
            v40 = Sid;
            v41 = 131087;
            v42 = 0;
            v43 = *(PSID *)(a1 + 120);
            v44 = 131087;
            v45 = 0;
            v46 = v43;
            v47 = 0x10000000;
            v48 = 11;
            v49 = *(PSID *)(a1 + 160);
            v50 = 983055;
            v51 = 0;
            v52 = qword_1400AA5C8;
            v53 = 0x10000000;
            v54 = 11;
            v55 = qword_1400AA610;
            v56 = 0x10000000;
            v57 = 11;
            v58 = qword_1400AA610;
            v59 = 983055;
            v60 = 0;
            v10 = (_QWORD *)sub_140022260(&v28, 10LL);
            v6 = v10;
            v24 = v10;
            if ( v10 )
            {
              v7 = NtSetSecurityObject(Handle, 4u, v10);
              if ( v7 < 0 )
                goto LABEL_26;
              v11 = (ACL *)v6[4];
              for ( i = 0; ; ++i )
              {
                SystemInformation[1] = i;
                if ( RtlGetAce(v11, i, &Ace) < 0 )
                  break;
                v13 = *((_DWORD *)Ace + 1);
                *((_DWORD *)Ace + 1) = v13 & 0xFFFF0000;
                for ( j = v61; ; j += 2 )
                {
                  v25 = j;
                  if ( !*j )
                    break;
                  if ( *j == (unsigned __int16)(v13 & *j) )
                    *((_DWORD *)Ace + 1) |= j[1];
                }
              }
              *(_QWORD *)&Destination.Length = 19398656LL;
              Destination.Buffer = (PWCH)&v65;
              RtlAppendUnicodeToString(&Destination, L"\\Device\\NamedPipe");
              RtlAppendUnicodeToString(&Destination, Source);
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = 64;
              ObjectAttributes.ObjectName = &Destination;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v7 = NtOpenFile(&v19, 0x1E0000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x21u);
              if ( v7 < 0 )
                goto LABEL_26;
              v7 = NtSetSecurityObject(v19, 4u, v6);
              if ( v7 < 0 )
                goto LABEL_26;
            }
            else
            {
              v5 = 14;
            }
          }
          else
          {
            v5 = 14;
          }
        }
        else
        {
          v5 = 14;
        }
      }
    }
  }
LABEL_30:
  if ( v4 )
    sub_140021A30(v4);
  if ( v6 )
    sub_140021A30(v6);
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  if ( v19 )
    NtClose(v19);
  return v5;
}
