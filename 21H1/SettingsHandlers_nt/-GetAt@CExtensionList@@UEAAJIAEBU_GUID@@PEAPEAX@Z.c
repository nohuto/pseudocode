/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801D7090
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801D6FD0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::GetAt(CExtensionList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  __int64 v4; // rbx
  int v7; // edi
  __int64 v8; // rax

  *a4 = 0LL;
  v4 = 0LL;
  v7 = -2147316575;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
  {
    v8 = *((_QWORD *)this + 2);
    if ( *(_QWORD *)(v8 + 8LL * a2) )
    {
      v4 = *(_QWORD *)(v8 + 8LL * a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    v7 = 0;
  }
  if ( v7 >= 0 )
    v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v4)(v4, a3, a4);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v7;
}
