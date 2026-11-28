/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18001D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18001DB78 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x18001DC38 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18001DCDC (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18001DDD0 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x180451418 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x1804514B0 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagUEMINFO *a4)
{
  int v5; // eax
  __int64 v6; // rcx
  float Relevance; // xmm0_4
  struct CUADBLog *v9; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v10; // [rsp+38h] [rbp-1070h] BYREF
  unsigned __int16 v11[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v11, (unsigned int)a4, &v9) )
  {
    v5 = *((_DWORD *)a4 + 1);
    if ( (v5 & 2) != 0 )
    {
      *((_DWORD *)a4 + 3) = CUADBLog::GetCount(v9, v11, 0LL);
      v5 = *((_DWORD *)a4 + 1);
    }
    if ( (v5 & 4) != 0 )
    {
      *((_DWORD *)a4 + 4) = CUADBLog::GetCount(v9, v11, 1LL);
      v5 = *((_DWORD *)a4 + 1);
    }
    if ( (v5 & 8) != 0 )
    {
      *((_DWORD *)a4 + 5) = CUADBLog::GetUserTime(v9, v11);
      v5 = *((_DWORD *)a4 + 1);
    }
    if ( (v5 & 1) != 0 )
    {
      v6 = **(_QWORD **)&CUADBLog::GetFileTime(v9, &v10);
      v5 = *((_DWORD *)a4 + 1);
      *((_QWORD *)a4 + 3) = v6;
    }
    if ( (v5 & 0x10) != 0 )
    {
      Relevance = CUADBLog::GetRelevance(v9, v11);
      v5 = *((_DWORD *)a4 + 1);
      *((float *)a4 + 2) = Relevance;
    }
    if ( (v5 & 0x20) != 0 )
      *((_DWORD *)a4 + 8) = CUADBLog::GetExcludeNewAppFromMFU(v9, v11);
  }
  return 0LL;
}
