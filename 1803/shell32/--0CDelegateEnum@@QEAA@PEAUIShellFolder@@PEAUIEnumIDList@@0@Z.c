/*
 * XREFs of ??0CDelegateEnum@@QEAA@PEAUIShellFolder@@PEAUIEnumIDList@@0@Z @ 0x1803F0580
 * Callers:
 *     ?s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z @ 0x1803F446C (-s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CDelegateEnum *__fastcall CDelegateEnum::CDelegateEnum(
        CDelegateEnum *this,
        struct IShellFolder *a2,
        struct IEnumIDList *a3,
        struct IShellFolder *a4)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDelegateEnum::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = a3;
  *((_QWORD *)this + 4) = a4;
  ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
  return this;
}
