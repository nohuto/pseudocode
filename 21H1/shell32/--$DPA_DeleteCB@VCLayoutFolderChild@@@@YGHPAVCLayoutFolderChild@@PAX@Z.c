/*
 * XREFs of ??$DPA_DeleteCB@VCLayoutFolderChild@@@@YGHPAVCLayoutFolderChild@@PAX@Z @ 0x69B13130
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCLayoutFolderChild@@QAEPAXI@Z @ 0x69B134FB (--_GCLayoutFolderChild@@QAEPAXI@Z.c)
 */

int __stdcall DPA_DeleteCB<CLayoutFolderChild>(CLayoutFolderChild *p, void *pData)
{
  if ( p )
    CLayoutFolderChild::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
