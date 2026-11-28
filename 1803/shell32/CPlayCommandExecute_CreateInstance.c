/*
 * XREFs of CPlayCommandExecute_CreateInstance @ 0x1801F01E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1800CB1F0 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ??0CPlayExecute@@QEAA@XZ @ 0x1801E5A68 (--0CPlayExecute@@QEAA@XZ.c)
 *     ?QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E9F90 (-QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPlayCommandExecute_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CPlayExecute *v6; // rax
  CPlayExecute *v7; // rbx
  CPlayExecute *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CPlayExecute *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x88uLL);
    v8 = CPlayExecute::CPlayExecute(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    Interface = CPlayExecute::QueryInterface(v8, a2, a3);
    CExecuteCommandBase::Release(v8);
  }
  return Interface;
}
