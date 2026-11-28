/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18003D3D4
 * Callers:
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180032DF8 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180032E4C (-_ProcessDetach@@YAXH@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800334B4 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x18003DCA8 (--1CBitBucket@@AEAA@XZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x180048C98 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x180048D6C (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x18004FF10 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180216A24 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x180216AD8 (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x180263BC8 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1804674E4 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (*a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  __int64 i; // rsi
  void *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rdi
  void *v11; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v9 = *((_QWORD *)this + 2);
    v10 = *(_QWORD **)(v9 + 8 * i);
    if ( v10 )
    {
      do
      {
        if ( a3 )
          ((void (__fastcall *)(char *, _QWORD, void *))a3)(
            (char *)v10 + *((unsigned int *)this + 7),
            *((unsigned int *)this + 6),
            a4);
        v11 = v10;
        v10 = (_QWORD *)*v10;
        LocalFree(v11);
      }
      while ( v10 );
      v9 = *((_QWORD *)this + 2);
    }
    *(_QWORD *)(v9 + 8 * i) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  LocalFree(v8);
  *((_QWORD *)this + 2) = 0LL;
}
