/*
 * XREFs of ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QAE@XZ @ 0x69B183C9
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19440 (-Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall ATL::CComPtr<CFilePropSheetPage>::~CComPtr<CFilePropSheetPage>(CFilePropSheetPage **this)
{
  CFilePropSheetPage *v1; // ecx
  unsigned int result; // eax

  v1 = *this;
  if ( v1 )
    return CFilePropSheetPage::Release(v1);
  return result;
}
