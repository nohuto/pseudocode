/*
 * XREFs of _CreateHandle @ 0x180120B24
 * Callers:
 *     _CreatePseudoConsole @ 0x18011F038 (_CreatePseudoConsole.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CreateHandle(HANDLE *a1, __int64 a2, ACCESS_MASK a3, void *a4, char a5, ULONG OpenOptions)
{
  __int64 v6; // rax
  _WORD v8[4]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+38h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-38h] BYREF

  v9 = a2;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  ObjectAttributes.RootDirectory = a4;
  v8[0] = 2 * v6;
  ObjectAttributes.Length = 48;
  v8[1] = 2 * v6 + 2;
  ObjectAttributes.Attributes = a5 != 0 ? 66 : 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  return NtOpenFile(a1, a3, &ObjectAttributes, &IoStatusBlock, 7u, OpenOptions);
}
