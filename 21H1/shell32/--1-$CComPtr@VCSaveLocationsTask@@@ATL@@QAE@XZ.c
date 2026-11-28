/*
 * XREFs of ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QAE@XZ @ 0x69C9816C
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(CBaseDlg **this)
{
  CBaseDlg *v1; // ecx
  signed __int32 result; // eax

  v1 = *this;
  if ( v1 )
    return CBaseDlg::Release(v1);
  return result;
}
