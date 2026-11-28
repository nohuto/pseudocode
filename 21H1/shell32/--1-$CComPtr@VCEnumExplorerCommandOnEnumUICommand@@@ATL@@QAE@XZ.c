/*
 * XREFs of ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QAE@XZ @ 0x69972A32
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCommand@@@Z @ 0x698C709B (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCom.c)
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAGKXZ @ 0x698C7140 (-Release@-$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAGKXZ.c)
 */

int __thiscall ATL::CComPtr<CEnumExplorerCommandOnEnumUICommand>::~CComPtr<CEnumExplorerCommandOnEnumUICommand>(
        _DWORD **this)
{
  int result; // eax

  if ( *this )
    return CEnumAny<IEnumMCString,tagMCSTRING>::Release(*this);
  return result;
}
