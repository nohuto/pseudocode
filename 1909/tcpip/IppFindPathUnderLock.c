/*
 * XREFs of IppFindPathUnderLock @ 0x1C0094C10
 * Callers:
 *     IppFindPath @ 0x1C0094B04 (IppFindPath.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0065078 (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        unsigned int *a5,
        _LIST_ENTRY *a6,
        unsigned int Size)
{
  _RTL_DYNAMIC_HASH_TABLE *v7; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rdi
  _LIST_ENTRY *Flink; // r11
  int v14; // r9d
  int v15; // r10d
  unsigned int *Blink; // rcx
  bool v17; // zf
  __int64 v18; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  char Signature; // al
  int InterfaceScopeZoneInline; // eax
  int v22; // r8d
  bool v23; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1168);
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), a2, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      v12 = NextEntryHashTable - 2;
      if ( memcmp((const void *)NextEntryHashTable[-2].Signature, a3, Size) )
        goto LABEL_9;
      Flink = v12->Linkage.Flink;
      v14 = *(_DWORD *)(a1 + 20);
      v15 = (int)v12[1].Linkage.Flink;
      Blink = (unsigned int *)v12->Linkage.Flink->Blink;
      if ( (v12[1].Signature & 0x200) != 0 )
        goto LABEL_9;
      if ( !a6 )
        break;
      v17 = a6 == Flink;
LABEL_6:
      if ( v17 && v14 == v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v12[3].Linkage.Blink);
        v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        result = v12;
        HIDWORD(v12[3].Linkage.Blink) = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
        return result;
      }
LABEL_9:
      NextEntryHashTable = RtlGetNextEntryHashTable(v7, &Context);
      if ( !NextEntryHashTable )
        return 0LL;
    }
    Signature = v12[1].Signature;
    if ( (Signature & 1) != 0 && v14 == v15 )
      goto LABEL_9;
    if ( a5 )
    {
      v23 = a5 == Blink;
    }
    else
    {
      if ( (Signature & 2) != 0 && v14 == v15 )
        goto LABEL_9;
      if ( (a4 & 0xFFFFFFF) == 0 )
      {
        if ( (Signature & 4) != 0 && v14 == v15 )
          goto LABEL_9;
LABEL_23:
        v17 = ((__int64)Flink[3].Blink & 1) == 0;
        goto LABEL_6;
      }
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(Blink, a4 >> 28);
      v23 = v22 == InterfaceScopeZoneInline;
    }
    if ( !v23 )
      goto LABEL_9;
    goto LABEL_23;
  }
  return 0LL;
}
