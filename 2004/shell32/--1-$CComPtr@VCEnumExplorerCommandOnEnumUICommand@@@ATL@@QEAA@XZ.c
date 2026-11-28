/*
 * XREFs of ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ @ 0x1803CF17C
 * Callers:
 *     _CEnumExplorerCommandOnEnumUICommand::CreateInstance_::_1_::dtor$0 @ 0x18013CB67 (_CEnumExplorerCommandOnEnumUICommand--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x180100E70 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CEnumExplorerCommandOnEnumUICommand>::~CComPtr<CEnumExplorerCommandOnEnumUICommand>(
        _DWORD **a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(v1);
  return result;
}
