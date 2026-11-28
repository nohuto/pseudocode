/*
 * XREFs of PathFileExistsForUniqueName @ 0x180239AB0
 * Callers:
 *     PathMakeUniqueNameEx @ 0x18023A160 (PathMakeUniqueNameEx.c)
 *     TryMakeUniqueName @ 0x18023A7A8 (TryMakeUniqueName.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?CreateNtPathAndObjectAttributes@@YAJPEBGPEAU_UNICODE_STRING@@PEAU_RTL_RELATIVE_NAME_U@@PEAU_OBJECT_ATTRIBUTES@@PEAPEAX@Z @ 0x180239500 (-CreateNtPathAndObjectAttributes@@YAJPEBGPEAU_UNICODE_STRING@@PEAU_RTL_RELATIVE_NAME_U@@PEAU_OBJ.c)
 */

__int64 __fastcall PathFileExistsForUniqueName(const WCHAR *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  PVOID P; // [rsp+30h] [rbp-A8h] BYREF
  _UNICODE_STRING NtName; // [rsp+38h] [rbp-A0h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+48h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-70h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+98h] [rbp-40h] BYREF

  v1 = 0;
  v2 = CreateNtPathAndObjectAttributes(a1, &NtName, &RelativeName, &ObjectAttributes, &P);
  if ( v2 >= 0 )
  {
    v2 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlReleaseRelativeName(&RelativeName);
    if ( v2 >= 0 )
      return 1;
  }
  if ( v2 == -1073741738 || v2 == -1073741209 )
    return 1;
  return v1;
}
