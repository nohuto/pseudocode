/*
 * XREFs of ??1?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAA@XZ @ 0x1801C7E78
 * Callers:
 *     ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x1801C7AB0 (--_ECEnumerableObjectCollection@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::~CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>(
        void **a1)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rcx
  void *v4; // rcx

  v1 = 0LL;
  if ( a1[1] )
  {
    do
    {
      v3 = *((_QWORD *)*a1 + v1);
      if ( v3 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      ++v1;
    }
    while ( v1 < (unsigned __int64)a1[1] );
  }
  v4 = *a1;
  if ( *a1 )
  {
    CoTaskMemFree(v4);
    *a1 = 0LL;
    v4 = 0LL;
  }
  a1[1] = 0LL;
  a1[3] = 0LL;
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  a1[3] = 0LL;
}
