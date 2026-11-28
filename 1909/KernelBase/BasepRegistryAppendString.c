/*
 * XREFs of BasepRegistryAppendString @ 0x1800BBE4C
 * Callers:
 *     BasepMoveFileDelayed @ 0x1800BBA38 (BasepMoveFileDelayed.c)
 * Callees:
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall BasepRegistryAppendString(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        ULONG *a3,
        char *a4,
        ULONG a5,
        char *Src,
        size_t Size,
        int a8)
{
  NTSTATUS ValueKey; // eax
  unsigned int v13; // r10d
  char *Data; // rsi
  unsigned int v15; // eax
  ULONG DataSize; // ebx

  ValueKey = NtQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, a4, a5, a3);
  v13 = ValueKey;
  switch ( ValueKey )
  {
    case 0:
      Data = a4 + 12;
      v15 = *a3 - 12;
      if ( *a3 != 12 )
      {
        if ( v15 < 2 )
          return (unsigned int)-1073741823;
        v15 = *a3 - 14;
      }
      DataSize = v15 + Size;
      if ( v15 + (unsigned int)Size < v15 )
        return (unsigned int)-1073741675;
      if ( DataSize > a5 - 12 )
      {
        if ( DataSize + 12 >= DataSize )
        {
          *a3 = DataSize + 12;
          return (unsigned int)-1073741789;
        }
        return (unsigned int)-1073741675;
      }
      memcpy_0(&Data[v15], Src, (unsigned int)Size);
      return (unsigned int)NtSetValueKey(KeyHandle, ValueName, 0, 7u, Data, DataSize);
    case -1073741772:
      if ( !a8 )
        return v13;
      Data = Src;
      DataSize = Size;
      return (unsigned int)NtSetValueKey(KeyHandle, ValueName, 0, 7u, Data, DataSize);
    case -1073741789:
      *a3 += Size;
      break;
  }
  return v13;
}
