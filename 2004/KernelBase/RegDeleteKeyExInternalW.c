/*
 * XREFs of RegDeleteKeyExInternalW @ 0x18006C880
 * Callers:
 *     RegDeleteKeyExW @ 0x18006C550 (RegDeleteKeyExW.c)
 *     RegDeleteTreeW @ 0x18006C570 (RegDeleteTreeW.c)
 *     DestroyRegistryTree @ 0x1800843BC (DestroyRegistryTree.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180086864 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800C6BEC (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     RegDeleteKeyExInternalA @ 0x1800DC570 (RegDeleteKeyExInternalA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EEB0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800321D0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18006C95C (LocalBaseRegDeleteKeyEx.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F058 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegDeleteKeyExInternalW(HKEY a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned int v7; // ebx
  int inited; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  char v11; // si
  ULONG v12; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  HKEY v20; // [rsp+80h] [rbp+8h] BYREF
  int v21; // [rsp+88h] [rbp+10h] BYREF

  v20 = a1;
  v18 = 0LL;
  v17 = 0LL;
  if ( !a2 || a4 )
    return 87LL;
  if ( a1 != HKEY_PERFORMANCE_DATA )
  {
    v7 = MapPredefinedHandleInternal(a1, &v20, (HKEY *)&v18, (PVOID *)&v17);
    if ( !v7 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, a2);
      if ( inited < 0 )
      {
        v12 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v10 = (unsigned __int64)v20;
        v11 = 1;
        if ( ((unsigned __int8)v20 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
          {
            v21 = 0;
            v15 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v14)
              || (unsigned int)BaseRegGetVersion(v15, &v21)
              || v21 != 6 )
            {
              v11 = 0;
            }
            v16 = a3 & 0xFFFFFCFF;
            if ( v11 )
              v16 = a3;
            v7 = BaseRegDeleteKeyEx(v15, &DestinationString, v16, 0LL);
          }
          goto LABEL_9;
        }
        v12 = LocalBaseRegDeleteKeyEx(v20, &DestinationString, a3, 0LL, a5);
      }
      v7 = v12;
    }
LABEL_9:
    CLOSE_LOCAL_HANDLE_INTERNAL(v18, v17);
    return v7;
  }
  return 6LL;
}
