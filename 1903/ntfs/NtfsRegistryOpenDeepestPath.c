/*
 * XREFs of NtfsRegistryOpenDeepestPath @ 0x1C018365C
 * Callers:
 *     NtfsSetupWatchForRegistryChanges @ 0x1C018351C (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsWatchForRegistryChanges @ 0x1C020DB40 (NtfsWatchForRegistryChanges.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsRegistryOpenDeepestPath(_UNICODE_STRING *a1, HANDLE *a2, bool *a3)
{
  USHORT Length; // si
  bool v7; // bl
  NTSTATUS result; // eax
  USHORT v9; // dx
  PWCH Buffer; // r8
  unsigned __int64 v11; // rax
  WCHAR v12; // cx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF

  Length = a1->Length;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v7 = 0;
  while ( 1 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = a1;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenKey(a2, 0x10u, &ObjectAttributes);
    if ( result >= 0 )
    {
      v7 = a1->Length == Length;
      goto LABEL_4;
    }
    v9 = a1->Length;
    if ( !a1->Length )
      break;
    Buffer = a1->Buffer;
    do
    {
      v11 = v9;
      v9 -= 2;
      v12 = Buffer[(v11 >> 1) - 1];
      a1->Length = v9;
    }
    while ( v12 != 92 && v9 );
    if ( !v9 )
      break;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
  }
  a1->Length = Length;
  result = -1073741766;
LABEL_4:
  *a3 = v7;
  return result;
}
