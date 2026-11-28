/*
 * XREFs of ??$QueryContextMenu@ABU_GUID@@AC_K@ContextMenuTelemetry@@SGXABU_GUID@@AC_K@Z @ 0x698F976C
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$0BA@@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A758E8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgP.c)
 */

struct FileExplorerLogging *__fastcall ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>(
        int a1,
        _DWORD *a2)
{
  struct FileExplorerLogging *result; // eax
  int v5; // ecx
  int v6; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD v8[2]; // [esp+10h] [ebp-8h] BYREF

  result = FileExplorerLogging::Instance();
  if ( **((_DWORD **)result + 1) > 5u )
  {
    result = (struct FileExplorerLogging *)_tlgKeywordOn(0, 0x2000);
    if ( (_BYTE)result )
    {
      v8[0] = *a2;
      v8[1] = a2[1];
      v6 = (int)v8;
      v7 = a1;
      return (struct FileExplorerLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<8>>(
                                             v5,
                                             (int)byte_6986A389,
                                             v5,
                                             v5,
                                             (int)&v7,
                                             (int)&v6);
    }
  }
  return result;
}
