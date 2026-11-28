/*
 * XREFs of SHCreateAssociationRegistration_0 @ 0x1800A977C
 * Callers:
 *     SHCreateAssociationRegistration @ 0x1800A9770 (SHCreateAssociationRegistration.c)
 *     sub_1803F1BC8 @ 0x1803F1BC8 (sub_1803F1BC8.c)
 *     sub_1803F2084 @ 0x1803F2084 (sub_1803F2084.c)
 *     sub_18044BBA0 @ 0x18044BBA0 (sub_18044BBA0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18028D590 @ 0x18028D590 (sub_18028D590.c)
 */

HRESULT __stdcall SHCreateAssociationRegistration_0(const IID *const riid, void **ppv)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  HRESULT v6; // edi

  *ppv = 0LL;
  v4 = sub_1801119B0(32LL, &unk_1806D9678);
  v5 = (volatile signed __int32 *)v4;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 24) = 1;
    *(_QWORD *)v4 = off_180599EA0;
    *(_QWORD *)(v4 + 8) = off_180599E58;
    *(_QWORD *)(v4 + 16) = off_180599E38;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return -2147024882;
  v6 = QISearch((void *)v5, &stru_180599F30, riid, ppv);
  if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) == 1 )
    sub_18028D590(v5, 1LL);
  return v6;
}
