/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180072C48
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008FB48 (-_ProcessDetach@@YAXH@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x180090104 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180091170 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x180091768 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x1801CA860 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1801CA8FC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x180217348 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x18028C72C (--1CBitBucket@@AEAA@XZ.c)
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x18028EEF0 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x18031E944 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1803AF13C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1803F7028 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (*a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  __int64 i; // rsi
  __int64 v8; // rax
  _QWORD *v9; // rdi
  void *v10; // rcx
  void *v11; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v8 = *((_QWORD *)this + 2);
    v9 = *(_QWORD **)(v8 + 8 * i);
    if ( v9 )
    {
      do
      {
        if ( a3 )
          ((void (__fastcall *)(char *, _QWORD, void *))a3)(
            (char *)v9 + *((unsigned int *)this + 7),
            *((unsigned int *)this + 6),
            a4);
        v11 = v9;
        v9 = (_QWORD *)*v9;
        LocalFree(v11);
      }
      while ( v9 );
      v8 = *((_QWORD *)this + 2);
    }
    *(_QWORD *)(v8 + 8 * i) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  LocalFree(v10);
  *((_QWORD *)this + 2) = 0LL;
}
