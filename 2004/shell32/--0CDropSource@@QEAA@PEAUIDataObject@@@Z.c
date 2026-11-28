/*
 * XREFs of ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x18024F914
 * Callers:
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x18024FB20 (-CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18024FDA8 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

CDropSource *__fastcall CDropSource::CDropSource(CDropSource *this, struct IDataObject *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CDropSource::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  DataObj_SetDWORDOpt(*((struct IDataObject **)this + 2), (unsigned __int16)word_1806D54D4, 1u);
  return this;
}
