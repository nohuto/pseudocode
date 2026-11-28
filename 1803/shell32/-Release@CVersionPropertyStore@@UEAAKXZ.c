/*
 * XREFs of ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x180052FB0
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x180052C30 (CVerPropertySetStg_CreateInstance.c)
 *     ?Release@CVersionPropertyStore@@W7EAAKXZ @ 0x1800F3FB0 (-Release@CVersionPropertyStore@@W7EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBA@EAAKXZ @ 0x1800F3FC0 (-Release@CVersionPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBI@EAAKXZ @ 0x1800F3FD0 (-Release@CVersionPropertyStore@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CVersionPropertyStore::Release(CVersionPropertyStore *this)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
    LocalFree(*((HLOCAL *)this + 5));
    v4 = (void *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 5) = 0LL;
    LocalFree(v4);
    *((_QWORD *)this + 6) = 0LL;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
