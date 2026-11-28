/*
 * XREFs of ??$CreateRefCountedObj@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@XZ @ 0x69BAFB41
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall CreateRefCountedObj<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>,>(int *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0xCu);
  if ( v2 )
  {
    v2[1] = 0;
    v2[2] = 0;
    *v2 = &CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>::`vftable';
  }
  else
  {
    v2 = 0;
  }
  *this = (int)v2;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this);
  return this;
}
