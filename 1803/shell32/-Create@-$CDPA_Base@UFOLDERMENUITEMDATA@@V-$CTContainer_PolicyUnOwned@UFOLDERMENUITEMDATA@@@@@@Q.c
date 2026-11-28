/*
 * XREFs of ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QEAAHH@Z @ 0x18032EC70
 * Callers:
 *     ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x18032E9EC (--0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z.c)
 *     ??0CFolderMenu@@QEAA@XZ @ 0x18032EA90 (--0CFolderMenu@@QEAA@XZ.c)
 * Callees:
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(4);
  *a1 = v2;
  return v2 != 0LL;
}
