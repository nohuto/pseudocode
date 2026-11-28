/*
 * XREFs of ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803A92FC
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x1803ADBD0 (-Release@-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C61C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

_QWORD *__fastcall CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`scalar deleting destructor'(
        _QWORD *lpMem)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = (void *)lpMem[1];
  if ( v2 )
  {
    v3 = 0LL;
    if ( lpMem[2] )
    {
      v4 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)(v4 + lpMem[1] + 8LL));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < lpMem[2] );
      v2 = (void *)lpMem[1];
    }
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    lpMem[1] = 0LL;
  }
  lpMem[2] = 0LL;
  lpMem[4] = 0LL;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
