/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800B5354
 * Callers:
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x18007FAEC (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB19C (-_ProcessDetach@@YAXH@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800AB800 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x1800B9C54 (--1CBitBucket@@AEAA@XZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1800C5C2C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800C5CDC (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x1800CC270 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180212EC4 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x180212F78 (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18025D4F8 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x180381CE0 (--_GCNetParsingCache@@QEAAPEAXI@Z.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x180465B90 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
