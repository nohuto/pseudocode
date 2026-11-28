/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A3F80
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x1800A3E40 (CMyDocsFolder_CreateInstance.c)
 *     ?QueryInterface@CMyDocsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801318B0 (-QueryInterface@CMyDocsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMyDocsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801318C0 (-QueryInterface@CMyDocsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CMyDocsFolder::QueryInterface(CMyDocsFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rcx

  result = QISearch(this, &stru_180597A00, a2, a3);
  if ( result < 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 4);
    if ( v7 )
      return (**v7)(v7, a2, a3);
  }
  return result;
}
