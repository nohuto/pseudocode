/*
 * XREFs of NtfsRegistryOpenDeepestPath @ 0x1C017BBA0
 * Callers:
 *     NtfsWatchForRegistryChanges @ 0x1C017BA10 (NtfsWatchForRegistryChanges.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRegistryOpenDeepestPath(__int128 *a1, char a2, HANDLE *a3, bool *a4)
{
  __int128 v4; // xmm0
  NTSTATUS v9; // edx
  __int16 v10; // cx
  unsigned __int16 v12; // cx
  bool v13; // zf
  __int16 v14; // cx
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+30h] BYREF

  v4 = *a1;
  ObjectAttributes.Length = 48;
  KeyHandle = 0LL;
  v15 = v4;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v15;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenKey(&KeyHandle, 0x10u, &ObjectAttributes);
  if ( v9 < 0 )
  {
    while ( 1 )
    {
      v12 = v15;
      if ( a2 || !(_WORD)v15 )
        break;
      while ( *(_WORD *)(*((_QWORD *)&v15 + 1) + 2 * ((unsigned __int64)v12 >> 1) - 2) != 92 )
      {
        v13 = v12 == 2;
        v12 -= 2;
        LOWORD(v15) = v12;
        if ( v13 )
          return (unsigned int)v9;
      }
      v13 = v12 == 2;
      v14 = v12 - 2;
      LOWORD(v15) = v14;
      if ( v13 )
        break;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v15;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v9 = ZwOpenKey(&KeyHandle, 0x10u, &ObjectAttributes);
      if ( v9 >= 0 )
        goto LABEL_2;
    }
  }
  else
  {
LABEL_2:
    v10 = v15;
    *a3 = KeyHandle;
    *a4 = v10 == *(_WORD *)a1;
  }
  return (unsigned int)v9;
}
