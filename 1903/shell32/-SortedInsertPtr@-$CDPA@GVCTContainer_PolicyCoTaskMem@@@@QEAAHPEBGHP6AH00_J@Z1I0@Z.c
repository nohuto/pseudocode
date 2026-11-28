/*
 * XREFs of ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1803183F8
 * Callers:
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x18031AFE0 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x180335400 (-_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_Search @ 0x1800EDD60 (DPA_Search.c)
 */

int __fastcall CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::SortedInsertPtr(
        HDPA *a1,
        void *a2,
        __int64 a3,
        int (__stdcall *a4)(void *p1, void *p2, LPARAM lParam),
        int a5,
        int a6,
        void *p)
{
  int v8; // eax

  v8 = DPA_Search(*a1, a2, 0, a4, 0LL, a6 | 1);
  return DPA_InsertPtr(*a1, v8, p);
}
