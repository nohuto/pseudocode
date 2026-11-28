/*
 * XREFs of BaseRegLoadKeyInternal @ 0x1800B3E70
 * Callers:
 *     RegLoadKeyW @ 0x180094F20 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800FF160 (RegLoadKeyA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall BaseRegLoadKeyInternal(void *a1, _UNICODE_STRING *a2, unsigned __int16 *a3)
{
  HANDLE ContainingDirectory; // rbx
  _UNICODE_STRING *v4; // r9
  const WCHAR *v6; // r10
  __int16 v7; // cx
  unsigned int Length; // edx
  PWCH Buffer; // r11
  PWCH v10; // rdi
  NTSTATUS v11; // ebx
  _UNICODE_STRING NtName; // [rsp+20h] [rbp-39h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES FileObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+80h] [rbp+27h] BYREF

  ContainingDirectory = 0LL;
  v4 = a2;
  if ( !a1 )
    return 87;
  if ( !a3 )
    return 87;
  v6 = (const WCHAR *)*((_QWORD *)a3 + 1);
  if ( !v6 )
    return 87;
  v7 = *a3;
  if ( !*a3 || (v7 & 1) != 0 || v6[((unsigned __int64)*a3 >> 1) - 1] )
    return 87;
  if ( a2 )
  {
    Length = a2->Length;
    if ( (_WORD)Length )
    {
      if ( (Length & 1) == 0 )
      {
        Buffer = v4->Buffer;
        if ( !Buffer || !Buffer[((unsigned __int64)Length >> 1) - 1] )
        {
          v4->Length = Length - 2;
          v7 = *a3;
          v6 = (const WCHAR *)*((_QWORD *)a3 + 1);
          goto LABEL_14;
        }
      }
    }
    return 87;
  }
  v4 = 0LL;
LABEL_14:
  if ( v7 )
    *a3 = v7 - 2;
  KeyObjectAttributes.ObjectName = v4;
  KeyObjectAttributes.Length = 48;
  KeyObjectAttributes.RootDirectory = a1;
  KeyObjectAttributes.Attributes = 64;
  *(_OWORD *)&KeyObjectAttributes.SecurityDescriptor = 0LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(v6, &NtName, 0LL, &RelativeName) )
    return 87;
  v10 = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    RelativeName.ContainingDirectory = 0LL;
  }
  FileObjectAttributes.Length = 48;
  FileObjectAttributes.ObjectName = &NtName;
  FileObjectAttributes.RootDirectory = ContainingDirectory;
  FileObjectAttributes.Attributes = 64;
  *(_OWORD *)&FileObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtLoadKey(&KeyObjectAttributes, &FileObjectAttributes);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return RtlNtStatusToDosError(v11);
}
