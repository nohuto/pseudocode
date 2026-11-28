/*
 * XREFs of ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x180027968
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180015CF0 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180023E14 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateDirectoryAndGetHandle(__int128 *a1, __int64 a2, HANDLE *a3, int a4, ULONG ShareAccess)
{
  const WCHAR *v8; // rcx
  unsigned int v9; // ebx
  DWORD v10; // ecx
  PWCH Buffer; // r15
  HANDLE ContainingDirectory; // rax
  int v13; // edi
  const WCHAR *v14; // rcx
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING NtName; // [rsp+68h] [rbp-98h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-38h]
  __int128 v21; // [rsp+D0h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  PCWSTR DosName[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v24; // [rsp+108h] [rbp+8h]

  v20 = -2LL;
  v21 = *a1;
  std::wstring::wstring(DosName, &v21);
  v8 = (const WCHAR *)DosName;
  if ( v24 >= 8 )
    v8 = DosName[0];
  v9 = 0;
  if ( !RtlDosPathNameToRelativeNtPathName_U(v8, &NtName, 0LL, &RelativeName) )
  {
    v10 = 3;
LABEL_20:
    SetLastError(v10);
    goto LABEL_21;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    NtName = RelativeName.RelativeName;
    ContainingDirectory = RelativeName.ContainingDirectory;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a2 )
    ObjectAttributes.SecurityDescriptor = *(PVOID *)(a2 + 8);
  v13 = NtCreateFile(
          &FileHandle,
          a4 | 0x100001,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          ShareAccess,
          2u,
          0x204021u,
          0LL,
          0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v13 < 0 )
  {
    v14 = (const WCHAR *)DosName;
    if ( v24 >= 8 )
      v14 = DosName[0];
    if ( RtlIsDosDeviceName_U(v14) )
      v13 = -1073741565;
    v10 = RtlNtStatusToDosError(v13);
    goto LABEL_20;
  }
  if ( a3 )
    *a3 = FileHandle;
  else
    NtClose(FileHandle);
  v9 = 1;
LABEL_21:
  std::wstring::~wstring((__int64)DosName);
  return v9;
}
