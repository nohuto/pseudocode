/*
 * XREFs of ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x1803F79B4
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18023CF34 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x1803F91D0 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x1803F9200 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(1);
  *a1 = v2;
  return v2 != 0LL;
}
