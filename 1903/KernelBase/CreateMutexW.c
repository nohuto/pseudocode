/*
 * XREFs of CreateMutexW @ 0x180034FF0
 * Callers:
 *     ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180079084 (-WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180035130 (BaseGetNamedObjectDirectory.c)
 *     BaseFormatObjectAttributes @ 0x180035FD0 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  void *v3; // rbx
  void *lpSecurityDescriptor; // rsi
  int v7; // edi
  int NamedObjectDirectory; // eax
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // r8
  ULONG v10; // ecx
  HANDLE MutantHandle; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES *v15; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0LL;
  if ( !lpName )
  {
    NamedObjectDirectory = BaseFormatObjectAttributes(&ObjectAttributes, lpMutexAttributes, 0LL, &v15);
LABEL_15:
    p_ObjectAttributes = v15;
    goto LABEL_8;
  }
  RtlInitUnicodeString(&DestinationString, lpName);
  if ( lpMutexAttributes )
  {
    lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
    v7 = lpMutexAttributes->bInheritHandle ? 2 : 0;
  }
  else
  {
    v7 = 0;
    lpSecurityDescriptor = 0LL;
  }
  NamedObjectDirectory = BaseGetNamedObjectDirectory(&v15);
  if ( NamedObjectDirectory < 0 )
    goto LABEL_15;
  ObjectAttributes.RootDirectory = v15;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = v7 | 0x80;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  p_ObjectAttributes = &ObjectAttributes;
  NamedObjectDirectory = 0;
LABEL_8:
  if ( NamedObjectDirectory < 0
    || (NamedObjectDirectory = NtCreateMutant(&MutantHandle, 0x1F0001u, p_ObjectAttributes, bInitialOwner),
        NamedObjectDirectory < 0) )
  {
    BaseSetLastNTError(NamedObjectDirectory);
  }
  else
  {
    if ( NamedObjectDirectory == 0x40000000 )
      v10 = 183;
    else
      v10 = 0;
    RtlSetLastWin32Error(v10);
    return MutantHandle;
  }
  return v3;
}
