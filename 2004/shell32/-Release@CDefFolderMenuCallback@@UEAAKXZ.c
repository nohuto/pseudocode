/*
 * XREFs of ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180022AA0
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180298164 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CAutoPlayVerb_CreateInstance @ 0x1802A4620 (CAutoPlayVerb_CreateInstance.c)
 *     CInitializeAutoPlayForegroundControl_CreateInstance @ 0x1802A4820 (CInitializeAutoPlayForegroundControl_CreateInstance.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CA96C (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CShellKnownFolderHandler_CreateInstance @ 0x180323BB0 (CShellKnownFolderHandler_CreateInstance.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x180460AC4 (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDefFolderMenuCallback::Release(CDefFolderMenuCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return v1;
}
