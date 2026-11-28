/*
 * XREFs of ??0CUACount@@QAE@XZ @ 0x6991796D
 * Callers:
 *     ?GetFileTime@CUADBLog@@QAE?AU_FILETIME@@PBG@Z @ 0x698E0356 (-GetFileTime@CUADBLog@@QAE-AU_FILETIME@@PBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QAEMPBG@Z @ 0x698E03B4 (-GetRelevance@CUADBLog@@QAEMPBG@Z.c)
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E (-IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z @ 0x69C9739A (-GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QAEIPBG@Z @ 0x69C973E4 (-GetExcludeNewAppFromMFU@CUADBLog@@QAEIPBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QAEKPBG@Z @ 0x69C97426 (-GetUserTime@CUADBLog@@QAEKPBG@Z.c)
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 *     ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1 (-SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z @ 0x69C97829 (-SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6 (-SetUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

CUACount *__thiscall CUACount::CUACount(CUACount *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 14) = -1;
  memset32((char *)this + 16, -1082130432, 0xAu);
  *((_DWORD *)this + 19) &= 0xFFFFFFF8;
  return this;
}
