/*
 * XREFs of IppFindPathUnderLock @ 0x1C0075678
 * Callers:
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 *     IppFindPath @ 0x1C00A34EC (IppFindPath.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086528 (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6,
        unsigned int Size)
{
  _RTL_DYNAMIC_HASH_TABLE *v7; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rdi
  _LIST_ENTRY *Flink; // r11
  __int64 v14; // r9
  int v15; // r10d
  _LIST_ENTRY *Blink; // rcx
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
        goto LABEL_18;
      Flink = v12->Linkage.Flink;
      v14 = *(unsigned int *)(a1 + 20);
      v15 = (int)v12[1].Linkage.Flink;
      Blink = v12->Linkage.Flink->Blink;
      if ( (v12[1].Signature & 0x200) != 0 )
        goto LABEL_18;
      if ( !a6 )
        break;
      v17 = a6 == Flink;
LABEL_6:
      if ( v17 && (_DWORD)v14 == v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v12[3].Linkage.Blink);
        v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        result = v12;
        HIDWORD(v12[3].Linkage.Blink) = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
        return result;
      }
LABEL_18:
      NextEntryHashTable = RtlGetNextEntryHashTable(v7, &Context);
      if ( !NextEntryHashTable )
        return 0LL;
    }
    Signature = v12[1].Signature;
    if ( (Signature & 1) != 0 && (_DWORD)v14 == v15 )
      goto LABEL_18;
    if ( a5 )
    {
      v23 = a5 == Blink;
    }
    else
    {
      if ( (Signature & 2) != 0 && (_DWORD)v14 == v15 )
        goto LABEL_18;
      if ( (a4 & 0xFFFFFFF) == 0 )
      {
        if ( (Signature & 4) != 0 && (_DWORD)v14 == v15 )
          goto LABEL_18;
LABEL_23:
        v17 = ((__int64)Flink[3].Blink & 1) == 0;
        goto LABEL_6;
      }
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(Blink, a4 >> 28, a4 & 0xFFFFFFF, v14);
      v23 = v22 == InterfaceScopeZoneInline;
    }
    if ( !v23 )
      goto LABEL_18;
    goto LABEL_23;
  }
  return 0LL;
}
