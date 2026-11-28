/*
 * XREFs of COpenControlPanel_CreateInstance @ 0x1800F98A0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9930 (-QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0COpenControlPanel@@QEAA@XZ @ 0x1800F9984 (--0COpenControlPanel@@QEAA@XZ.c)
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1800FE200 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COpenControlPanel_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  COpenControlPanel *v6; // rax
  COpenControlPanel *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (COpenControlPanel *)operator new(0x2B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = COpenControlPanel::COpenControlPanel(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = COpenControlPanel::QueryInterface(v7, a2, a3);
    CExecuteCommandBase::Release(v7);
  }
  return Interface;
}
