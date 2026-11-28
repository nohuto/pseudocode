/*
 * XREFs of ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1800508E0
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026A008 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CAutoPlayVerb_CreateInstance @ 0x180275DF0 (CAutoPlayVerb_CreateInstance.c)
 *     CInitializeAutoPlayForegroundControl_CreateInstance @ 0x180275FF0 (CInitializeAutoPlayForegroundControl_CreateInstance.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18029AB54 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CShellKnownFolderHandler_CreateInstance @ 0x1802F19E0 (CShellKnownFolderHandler_CreateInstance.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x18043D49C (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDefFolderMenuCallback::Release(CDefFolderMenuCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, 0x10uLL);
  return v1;
}
