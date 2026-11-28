/*
 * XREFs of IppFindPathUnderLock @ 0x1C014DEAC
 * Callers:
 *     IppFindPath @ 0x1C014DDD0 (IppFindPath.c)
 * Callees:
 *     IppReferencePath @ 0x1C002EEB8 (IppReferencePath.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

__int64 __fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        unsigned int *a5,
        __int64 a6,
        unsigned int Size)
{
  _RTL_DYNAMIC_HASH_TABLE *v7; // r15
  const void *v8; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 p_Signature; // rdi
  __int64 v13; // rsi
  int v14; // r10d
  int v15; // r11d
  unsigned int *v16; // rcx
  char v17; // al
  int InterfaceScopeZoneInline; // eax
  int v19; // r9d
  bool v20; // zf
  bool v21; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1168);
  v8 = a3;
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), a2, &Context);
  if ( !NextEntryHashTable )
    return 0LL;
  while ( 1 )
  {
    p_Signature = (__int64)&NextEntryHashTable[-5].Signature;
    if ( !memcmp(NextEntryHashTable[-4].Linkage.Blink, v8, Size) )
      break;
LABEL_22:
    NextEntryHashTable = RtlGetNextEntryHashTable(v7, &Context);
    if ( !NextEntryHashTable )
      return 0LL;
  }
  v13 = *(_QWORD *)p_Signature;
  v14 = *(_DWORD *)(a1 + 20);
  v15 = *(_DWORD *)(p_Signature + 24);
  v16 = *(unsigned int **)(*(_QWORD *)p_Signature + 8LL);
  if ( (*(_BYTE *)(p_Signature + 41) & 2) != 0 )
    goto LABEL_21;
  if ( a6 )
  {
    v21 = a6 == v13;
    goto LABEL_19;
  }
  v17 = *(_BYTE *)(p_Signature + 40);
  if ( (v17 & 1) != 0 && v14 == v15 )
    goto LABEL_21;
  if ( a5 )
  {
    v20 = a5 == v16;
  }
  else
  {
    if ( (v17 & 2) != 0 && v14 == v15 )
      goto LABEL_21;
    if ( (a4 & 0xFFFFFFF) == 0 )
    {
      if ( (v17 & 4) != 0 && v14 == v15 )
        goto LABEL_21;
      goto LABEL_17;
    }
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v16, a4 >> 28);
    v20 = v19 == InterfaceScopeZoneInline;
  }
  if ( !v20 )
  {
LABEL_21:
    v8 = a3;
    goto LABEL_22;
  }
LABEL_17:
  v21 = (*(_BYTE *)(v13 + 56) & 1) == 0;
LABEL_19:
  if ( !v21 || v14 != v15 )
    goto LABEL_21;
  IppReferencePath(p_Signature);
  return p_Signature;
}
