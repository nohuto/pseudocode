/*
 * XREFs of ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ @ 0x1802FD764
 * Callers:
 *     _CHideSelectedCommand::Invoke_::_1_::dtor$0 @ 0x1802FEC9C (_CHideSelectedCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180019808 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CFilePropSheetPage>::~CComPtr<CFilePropSheetPage>(CFilePropSheetPage **a1)
{
  CFilePropSheetPage *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CFilePropSheetPage::Release(v1);
  return result;
}
