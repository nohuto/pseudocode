/*
 * XREFs of ??1?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QAE@XZ @ 0x69C7D468
 * Callers:
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QAEPAXI@Z @ 0x69C7D7FC (--_G-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoi.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QAEPAXI@Z @ 0x69C7D816 (--_G-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAU.c)
 *     ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SGJPAPAV12@@Z @ 0x69C7EE1F (-CreateInstance@-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::~CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>(
        int this)
{
  int *v2; // esi
  HANDLE ProcessHeap; // eax

  if ( (*(_BYTE *)(this + 20) & 2) != 0 )
  {
    v2 = *(int **)(this + 8);
    if ( v2 != *(int **)(this + 12) )
    {
      do
        wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>(v2++);
      while ( v2 != *(int **)(this + 12) );
      v2 = *(int **)(this + 8);
    }
    if ( v2 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)(this + 4));
}
