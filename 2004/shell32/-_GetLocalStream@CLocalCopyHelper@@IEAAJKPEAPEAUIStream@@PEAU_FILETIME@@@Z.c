/*
 * XREFs of ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803276F0
 * Callers:
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x1803257F0 (-BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1803275E4 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_3 @ 0x180325444 (BindCtx_SetMode_3.c)
 *     ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803277DC (-_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x1803279B0 (-_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalCopyHelper::_GetLocalStream(WCHAR *this, DWORD a2, struct IStream **a3, struct _FILETIME *a4)
{
  int inited; // ebx
  __int64 v9; // rcx
  LPBC v11; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)this);
  if ( inited >= 0 )
  {
    if ( *((_BYTE *)this + 98) )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
      inited = BindCtx_SetMode_3(v9, a2, &v11);
      if ( inited >= 0 )
        inited = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, struct IStream **))(**((_QWORD **)this + 4)
                                                                                                  + 24LL))(
                   *((_QWORD *)this + 4),
                   v11,
                   &BHID_Stream,
                   &GUID_0000000c_0000_0000_c000_000000000046,
                   a3);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
    }
    else
    {
      inited = SHCreateStreamOnFileW(this + 50, a2, a3);
    }
    if ( inited >= 0 )
      _GetMTime(*a3, a4);
  }
  return (unsigned int)inited;
}
