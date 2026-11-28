/*
 * XREFs of ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180224F08
 * Callers:
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x180224B50 (--0CDropSource@@QEAA@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180225530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?QueryContinueDrag@CDropSource@@UEAAJHK@Z @ 0x1802256C0 (-QueryContinueDrag@CDropSource@@UEAAJHK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180226C50 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180226ECC (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180227CE8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180228AB8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180228F80 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180229300 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

__int64 __fastcall DataObj_SetDWORDOpt(struct IDataObject *a1, __int16 a2, int a3)
{
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
    return 2147942487LL;
  v4 = a3;
  return DataObj_SetBlob(a1, a2, &v4, 4u);
}
