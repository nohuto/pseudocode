/*
 * XREFs of ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x1802299B0
 * Callers:
 *     SHDoDragDrop @ 0x18022E7C0 (SHDoDragDrop.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180229D68 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

CDropSource *__fastcall CDropSource::CDropSource(CDropSource *this, struct IDataObject *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CDropSource::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  DataObj_SetDWORDOpt(*((struct IDataObject **)this + 2), (unsigned __int16)word_18067B504, 1u);
  return this;
}
