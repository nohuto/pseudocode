/*
 * XREFs of ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004132C
 * Callers:
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x1800411BC (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180041268 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x1804C6158 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x1804C61FC (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x1804C6298 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 * Callees:
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008220C (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x1800822A0 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008326C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 */

__int64 __fastcall CUADBLog::_LockedGetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  CUADBLog::_LockLong(this);
  LODWORD(a4) = CUADBLog::_GetCountWithDefault(this, a2, a3, a4);
  CUADBLog::_UnlockLong(this);
  return (unsigned int)a4;
}
