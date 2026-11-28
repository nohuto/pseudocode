/*
 * XREFs of ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x180296B64
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802967C0 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B904C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180297A64 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 */

__int64 __fastcall CFSIDLData::GetEnterpriseIdForSelection(CFSIDLData *this, char **a2)
{
  HANDLE *v2; // rsi
  void *v4; // rbx
  DWORD v6; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int started; // ebx
  __int64 v11; // rdx
  const WCHAR *v13; // r8
  unsigned __int64 v14; // r9
  LPDWORD lpdwindex; // [rsp+20h] [rbp-38h]
  DWORD dwindex; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (HANDLE *)((char *)this + 2104);
  *a2 = 0LL;
  v4 = (void *)*((_QWORD *)this + 263);
  if ( !v4 || (v6 = WaitForSingleObjectEx(*((HANDLE *)this + 263), 0, 0), v6 == 258) )
  {
    started = CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(this);
    if ( started >= 0 )
    {
      started = CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v2, &dwindex);
      if ( started >= 0 )
        goto LABEL_11;
      v11 = 944LL;
    }
    else
    {
      v11 = 941LL;
    }
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
      (const char *)(unsigned int)started);
    return (unsigned int)started;
  }
  if ( v6 || WaitForSingleObjectEx(v4, 0, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2561LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v7);
    __debugbreak();
  }
LABEL_11:
  v13 = (const WCHAR *)*((_QWORD *)this + 262);
  if ( v13 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    started = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v13, v14, (__int64)lpdwindex, a2);
    if ( started < 0 )
    {
      v11 = 949LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
