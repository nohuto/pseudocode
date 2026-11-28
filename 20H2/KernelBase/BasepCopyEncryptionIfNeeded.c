/*
 * XREFs of BasepCopyEncryptionIfNeeded @ 0x1800796B4
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180006008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     BasepCopyFileCallback @ 0x18003F440 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180096440 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     BaseMarkFileForDelete @ 0x1800E1D40 (BaseMarkFileForDelete.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800E1F14 (BasepBaseCopyStreamStartActivity.c)
 *     CheckAllowDecryptedRemoteDestinationPolicy @ 0x1800E4870 (CheckAllowDecryptedRemoteDestinationPolicy.c)
 */

__int64 __fastcall BasepCopyEncryptionIfNeeded(
        __int64 a1,
        __int64 a2,
        HANDLE *a3,
        void *a4,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        ULONG CreateOptions,
        int a8,
        int a9,
        _BYTE *a10,
        int a11,
        __int16 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 *a16,
        int a17,
        __int64 a18)
{
  unsigned int v19; // ebx
  BOOL v20; // ecx
  int v21; // edx
  __int64 v22; // r15
  int v23; // r10d
  int v24; // r9d
  int v25; // r8d
  int v26; // r12d
  bool v27; // cl
  bool v28; // al
  bool v29; // zf
  int v30; // eax
  NTSTATUS v31; // ecx
  int v32; // eax
  NTSTATUS v33; // eax
  int v34; // r12d
  unsigned int v35; // eax
  int v37; // [rsp+60h] [rbp-168h]
  int v38; // [rsp+64h] [rbp-164h]
  int v39; // [rsp+6Ch] [rbp-15Ch] BYREF
  int v40; // [rsp+70h] [rbp-158h] BYREF
  int v41; // [rsp+74h] [rbp-154h] BYREF
  int v42; // [rsp+78h] [rbp-150h] BYREF
  unsigned int v43; // [rsp+7Ch] [rbp-14Ch] BYREF
  __int64 FsInformation; // [rsp+80h] [rbp-148h] BYREF
  BOOL v45; // [rsp+88h] [rbp-140h]
  int v46; // [rsp+8Ch] [rbp-13Ch]
  int v47; // [rsp+90h] [rbp-138h]
  NTSTATUS v48; // [rsp+94h] [rbp-134h]
  int v49; // [rsp+98h] [rbp-130h]
  __int64 v50; // [rsp+A0h] [rbp-128h]
  __int64 v51; // [rsp+A8h] [rbp-120h]
  int v52[2]; // [rsp+B0h] [rbp-118h]
  __int64 v53; // [rsp+B8h] [rbp-110h]
  _IO_STATUS_BLOCK ObjectAttributes; // [rsp+C0h] [rbp-108h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-F8h] BYREF
  _OWORD FileInformation[2]; // [rsp+E0h] [rbp-E8h] BYREF
  __int64 v57; // [rsp+100h] [rbp-C8h]
  char v58[32]; // [rsp+110h] [rbp-B8h] BYREF
  int *v59; // [rsp+130h] [rbp-98h]
  __int64 v60; // [rsp+138h] [rbp-90h]
  int *v61; // [rsp+140h] [rbp-88h]
  __int64 v62; // [rsp+148h] [rbp-80h]
  int *v63; // [rsp+150h] [rbp-78h]
  __int64 v64; // [rsp+158h] [rbp-70h]
  int *v65; // [rsp+160h] [rbp-68h]
  __int64 v66; // [rsp+168h] [rbp-60h]
  ULONG v67[2]; // [rsp+170h] [rbp-58h]
  PEVENT_DATA_DESCRIPTOR v68; // [rsp+178h] [rbp-50h]

  ObjectAttributes.Pointer = a4;
  FsInformation = a2;
  v51 = a1;
  v50 = a14;
  *(_QWORD *)v52 = a18;
  v53 = a18;
  v19 = 0;
  v20 = 0;
  v45 = 0;
  v21 = 0;
  v46 = 0;
  v22 = *a16;
  v23 = 0;
  v37 = 0;
  v24 = 0;
  v38 = 0;
  v25 = a8 & 0x4000;
  v47 = v25;
  if ( (a8 & 0x4000) != 0 && (a9 & 0x4000) != 0 && (*(_DWORD *)a10 & 0x4000) == 0 )
  {
    v27 = (*a10 & 4) == 0;
    v28 = (a8 & 0x10) != 0;
    v29 = !v27 || !v28;
    v20 = v27 && v28;
    v45 = !v29;
  }
  else if ( (a8 & 0x4000) == 0 && (*(_DWORD *)a10 & 0x4000) != 0 && (a12 & 0x200) != 0 )
  {
    v21 = 1;
  }
  v26 = a13;
  if ( a13 == 3 || v21 || v20 )
  {
    v30 = *(_DWORD *)a10;
    if ( (*(_DWORD *)a10 & 1) != 0
      && (v46 = 1,
          memset(FileInformation, 0, sizeof(FileInformation)),
          v57 = v30 & 0xFFFFFFFE,
          v48 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v48 < 0) )
    {
      BaseMarkFileForDelete(*a3);
      v31 = v48;
    }
    else
    {
      NtClose(*a3);
      *a3 = (HANDLE)-1LL;
      if ( a13 == 3 )
      {
        if ( (*(_DWORD *)a10 & 0x4000) != 0 )
        {
          v32 = EfsClientDecryptFile(FsInformation, 0LL);
          v38 = v32;
          v49 = v32;
        }
        else
        {
          v32 = 0;
        }
        if ( !v32 )
          v37 = ProtectFileToIdentity(FsInformation, v50, 1LL);
      }
      else if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
      {
        BasepCopyEncryption(FsInformation, v45, a10);
      }
      v33 = NtCreateFile(
              a3,
              DesiredAccess,
              (POBJECT_ATTRIBUTES)ObjectAttributes.Pointer,
              &IoStatusBlock,
              0LL,
              a9 & a8 & 0x5AFFB7,
              ShareAccess,
              1u,
              CreateOptions,
              0LL,
              0);
      if ( v33 >= 0 )
      {
        if ( v46 )
        {
          LODWORD(v57) = v57 | 1;
          v34 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
          if ( v34 < 0 )
          {
            BaseMarkFileForDelete(*a3);
            BaseSetLastNTError(v34);
            v26 = a13;
            goto LABEL_58;
          }
          v26 = a13;
        }
        v23 = v37;
        v24 = v38;
        v25 = v47;
        goto LABEL_7;
      }
      *a3 = (HANDLE)-1LL;
      v31 = v33;
    }
    BaseSetLastNTError(v31);
    goto LABEL_58;
  }
LABEL_7:
  if ( v26 == 3 && (v24 || v23 < 0) )
    goto LABEL_38;
  if ( v26 || !v25 || (*(_DWORD *)a10 & 0x4000) != 0 || (a12 & 8) != 0 )
    goto LABEL_10;
  if ( (unsigned int)CheckAllowDecryptedRemoteDestinationPolicy() )
  {
    HIDWORD(FsInformation) = 0;
    if ( NtQueryVolumeInformationFile(*a3, &ObjectAttributes, &FsInformation, 8u, FileFsDeviceInformation) >= 0
      && (FsInformation & 0x1000000000LL) != 0 )
    {
      v19 = 1;
    }
  }
  if ( v19 )
    goto LABEL_10;
  if ( v22 && *(_QWORD *)(v22 + 144) && (a12 & 0x10) != 0 )
  {
    if ( (a11 & 0x20000) != 0 )
      v35 = (a9 & 0x4000) != 0 ? ((*a10 & 4) != 0 ? 21 : 12) : 12;
    else
      v35 = 11;
    *(_DWORD *)(v22 + 20) = 0;
    *(_DWORD *)(v22 + 24) = 6000;
    *(_QWORD *)(v22 + 64) = 0LL;
    *(_QWORD *)(v22 + 32) = v51;
    *(_QWORD *)(v22 + 40) = a3;
    if ( (unsigned int)BasepCopyFileCallback(v35, v22) )
      v19 = 1;
  }
  if ( v19 )
  {
LABEL_10:
    v19 = 1;
  }
  else
  {
LABEL_38:
    BaseMarkFileForDelete(*a3);
    RtlSetLastWin32Error(0x1770u);
  }
LABEL_58:
  if ( (unsigned int)(v26 - 2) <= 1 || a15 )
  {
    if ( *(_QWORD *)v52 && !*(_DWORD *)(*(_QWORD *)v52 + 32LL) )
      BasepBaseCopyStreamStartActivity(v52[0]);
    if ( (unsigned int)dword_1802B6188 > 5
      && (qword_1802B6198 & 0x400000000000LL) != 0
      && (qword_1802B61A0 & 0x400000000000LL) == qword_1802B61A0 )
    {
      v39 = v26;
      v59 = &v39;
      v60 = 4LL;
      v40 = v37;
      v61 = &v40;
      v62 = 4LL;
      v41 = a17;
      v63 = &v41;
      v64 = 4LL;
      v42 = a15;
      v65 = &v42;
      v66 = 4LL;
      v43 = v19;
      *(_QWORD *)v67 = &v43;
      v68 = (PEVENT_DATA_DESCRIPTOR)4;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1802B6188,
        (unsigned __int8 *)dword_18027E471,
        0LL,
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v58);
    }
  }
  return v19;
}
