/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180056280
 * Callers:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@W7EAAKXZ @ 0x1800ECED0 (-Release@CEnumerableObjectCollection@@W7EAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@WBA@EAAKXZ @ 0x1800ECEE0 (-Release@CEnumerableObjectCollection@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x180056310 (--_ECEnumerableObjectCollection@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CEnumerableObjectCollection *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CEnumerableObjectCollection *__hidden, unsigned int))(*(_QWORD *)this + 72LL);
    if ( v3 == CEnumerableObjectCollection::`vector deleting destructor' )
      CEnumerableObjectCollection::`vector deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
