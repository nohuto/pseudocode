/*
 * XREFs of HIDA_ILClone @ 0x180246F18
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1803313FC (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18033EFF4 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     FileSystem_AddPages @ 0x18034D960 (FileSystem_AddPages.c)
 *     HIDA_FillFindData @ 0x18034DB54 (HIDA_FillFindData.c)
 * Callees:
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x1800A69E4 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall HIDA_ILClone(HGLOBAL hMem, UINT a2)
{
  struct _ITEMIDLIST_ABSOLUTE *v4; // rbx
  const struct _IDA *v5; // rax

  v4 = 0LL;
  v5 = (const struct _IDA *)GlobalLock(hMem);
  if ( v5 )
  {
    v4 = IDA_ILClone(v5, a2);
    GlobalUnlock(hMem);
  }
  return v4;
}
