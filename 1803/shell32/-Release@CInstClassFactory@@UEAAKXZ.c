/*
 * XREFs of ?Release@CInstClassFactory@@UEAAKXZ @ 0x180039A90
 * Callers:
 *     ?Release@CInstClassFactory@@W7EAAKXZ @ 0x1800ECD00 (-Release@CInstClassFactory@@W7EAAKXZ.c)
 *     ?Release@CInstClassFactory@@WBA@EAAKXZ @ 0x1800ECD10 (-Release@CInstClassFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInstClassFactory::Release(CInstClassFactory *this)
{
  unsigned __int32 v2; // edi
  HKEY v3; // rcx
  __int64 v4; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CInstClassFactory::`vftable'{for `IClassFactory'};
    *((_QWORD *)this + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
    *((_QWORD *)this + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
    v3 = (HKEY)*((_QWORD *)this + 4);
    if ( v3 )
      RegCloseKey(v3);
    v4 = *((_QWORD *)this + 7);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
