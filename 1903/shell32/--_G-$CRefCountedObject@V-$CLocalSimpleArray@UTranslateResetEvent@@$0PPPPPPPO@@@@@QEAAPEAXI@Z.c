/*
 * XREFs of ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803A7680
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x1803AC090 (-Release@-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800A8AF0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`scalar deleting destructor'(
        _QWORD *a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = (void *)a1[1];
  if ( v2 )
  {
    v3 = 0LL;
    if ( a1[2] )
    {
      v4 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)(v4 + a1[1] + 8LL));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < a1[2] );
      v2 = (void *)a1[1];
    }
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    a1[1] = 0LL;
  }
  a1[2] = 0LL;
  a1[4] = 0LL;
  operator delete(a1);
  return a1;
}
