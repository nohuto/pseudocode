/*
 * XREFs of ??$SetInterface@UIDataObject@@@@YGJPAPAUIDataObject@@PAUIUnknown@@@Z @ 0x69B16922
 * Callers:
 *     ??0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z @ 0x69C5BB54 (--0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __fastcall SetInterface<IDataObject>(int *a1, _DWORD **a2)
{
  SafeRelease<IFolderFilter>(a1);
  if ( a2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
             **a2,
             a2,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             a1);
  else
    return -2147467262;
}
