/*
 * XREFs of BasepRegistryAppendString @ 0x1800871A4
 * Callers:
 *     BasepMoveFileDelayed @ 0x180086F08 (BasepMoveFileDelayed.c)
 * Callees:
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall BasepRegistryAppendString(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        ULONG *a3,
        char *a4,
        ULONG a5,
        char *Src,
        ULONG a7,
        int a8)
{
  NTSTATUS ValueKey; // eax
  unsigned int v13; // r10d
  char *Data; // rsi
  ULONG DataSize; // ebx
  unsigned int v17; // eax

  ValueKey = NtQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, a4, a5, a3);
  v13 = ValueKey;
  switch ( ValueKey )
  {
    case 0:
      Data = a4 + 12;
      v17 = *a3 - 12;
      if ( *a3 != 12 )
      {
        if ( v17 < 2 )
          return (unsigned int)-1073741823;
        v17 = *a3 - 14;
      }
      DataSize = v17 + a7;
      if ( v17 + a7 >= v17 )
      {
        if ( DataSize <= a5 - 12 )
        {
          memcpy_0(&Data[v17], Src, a7);
          return (unsigned int)NtSetValueKey(KeyHandle, ValueName, 0, 7u, Data, DataSize);
        }
        if ( DataSize + 12 >= DataSize )
        {
          *a3 = DataSize + 12;
          return (unsigned int)-1073741789;
        }
      }
      return (unsigned int)-1073741675;
    case -1073741772:
      if ( a8 )
      {
        Data = Src;
        DataSize = a7;
        return (unsigned int)NtSetValueKey(KeyHandle, ValueName, 0, 7u, Data, DataSize);
      }
      break;
    case -1073741789:
      *a3 += a7;
      break;
  }
  return v13;
}
