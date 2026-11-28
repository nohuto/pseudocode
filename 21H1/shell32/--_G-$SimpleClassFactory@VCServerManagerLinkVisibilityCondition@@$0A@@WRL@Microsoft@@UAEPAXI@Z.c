/*
 * XREFs of ??_G?$SimpleClassFactory@VCServerManagerLinkVisibilityCondition@@$0A@@WRL@Microsoft@@UAEPAXI@Z @ 0x698FFB40
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698FFAC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x69956350 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::SimpleClassFactory<CServerManagerLinkVisibilityCondition,0>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem, (const struct std::nothrow_t *)0x14);
  return lpMem;
}
