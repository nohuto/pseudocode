/*
 * XREFs of IppInitializeReassembler @ 0x1C016A770
 * Callers:
 *     Ipv4pStartNextHeaderProcessor @ 0x1C0180110 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C0189360 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     TtCreateTable @ 0x1C014C168 (TtCreateTable.c)
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbp
  unsigned __int64 v3; // rdi
  PDEVICE_OBJECT v4; // rcx
  unsigned __int16 v5; // dx
  char *Table; // rax
  int v8; // eax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 3221225626LL;
    }
    v5 = 10;
LABEL_6:
    WPP_SF_(*((_QWORD *)v4 + 3), v5, (__int64)&WPP_9c72b11b3c9a30d25212c480ead7e94a_Traceguids);
    return 3221225626LL;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 3221225626LL;
    }
    v5 = 11;
    goto LABEL_6;
  }
  Table = TtCreateTable(v3, 120, 0);
  SpinLock[11] = (KSPIN_LOCK)Table;
  if ( !Table )
  {
    RtlDeleteHashTable(v1);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 3221225626LL;
    }
    v5 = 12;
    goto LABEL_6;
  }
  KeInitializeSpinLock(SpinLock);
  KeInitializeSpinLock(SpinLock + 12);
  v8 = IppDefaultMemoryLimitOfBuffers;
  SpinLock[14] = 0LL;
  *((_DWORD *)SpinLock + 27) = v8;
  *((_WORD *)SpinLock + 60) = 32;
  return 0LL;
}
