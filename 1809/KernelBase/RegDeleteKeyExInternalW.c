/*
 * XREFs of RegDeleteKeyExInternalW @ 0x18000DB20
 * Callers:
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180008E50 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     RegDeleteTreeW @ 0x18000D7F0 (RegDeleteTreeW.c)
 *     RegDeleteKeyExW @ 0x18000DB00 (RegDeleteKeyExW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800C059C (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     RegDeleteKeyExInternalA @ 0x1800D6FA0 (RegDeleteKeyExInternalA.c)
 *     DestroyRegistryTree @ 0x1800DEC80 (DestroyRegistryTree.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegDeleteKeyExInternal @ 0x180093BC0 (BaseRegDeleteKeyExInternal.c)
 */

__int64 __fastcall RegDeleteKeyExInternalW(__int64 a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  ULONG v8; // ebx
  int inited; // eax
  ULONG v10; // eax
  __int64 v11; // rdi
  char v12; // si
  unsigned __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v18 = a1;
  v16 = 0LL;
  v15 = 0LL;
  if ( a2 && !a4 )
  {
    if ( a1 == -2147483644 )
      return 6LL;
    v8 = MapPredefinedHandleInternal(a1, &v18, &v16, &v15);
    if ( v8 )
      goto LABEL_19;
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited >= 0 )
    {
      DestinationString.Length += 2;
      v11 = v18;
      v12 = 1;
      if ( (v18 & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        {
          v19 = 0;
          v13 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() || (unsigned int)BaseRegGetVersion(v13, &v19) || v19 != 6 )
            v12 = 0;
          v14 = a3 & 0xFFFFFCFF;
          if ( v12 )
            v14 = a3;
          v8 = BaseRegDeleteKeyEx(v13, &DestinationString, v14, 0LL);
        }
        goto LABEL_19;
      }
      v10 = BaseRegDeleteKeyExInternal(v18, &DestinationString, a3, 0LL, a5);
    }
    else
    {
      v10 = RtlNtStatusToDosError(inited);
    }
    v8 = v10;
LABEL_19:
    CLOSE_LOCAL_HANDLE_INTERNAL(v16, v15);
    return v8;
  }
  return 87LL;
}
