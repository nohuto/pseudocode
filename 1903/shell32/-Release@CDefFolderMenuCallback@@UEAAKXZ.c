/*
 * XREFs of ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1800ABE60
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026A958 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CAutoPlayVerb_CreateInstance @ 0x180276650 (CAutoPlayVerb_CreateInstance.c)
 *     CInitializeAutoPlayForegroundControl_CreateInstance @ 0x180276850 (CInitializeAutoPlayForegroundControl_CreateInstance.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18029B3F4 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CShellKnownFolderHandler_CreateInstance @ 0x1802F2240 (CShellKnownFolderHandler_CreateInstance.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x18043DACC (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDefFolderMenuCallback::Release(CDefFolderMenuCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, 0x10uLL);
  return v1;
}
