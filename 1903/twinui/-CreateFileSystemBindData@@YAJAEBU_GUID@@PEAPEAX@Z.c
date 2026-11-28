/*
 * XREFs of ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026C230
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180271964 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileSystemBindData(const _GUID *ppv, void **riid)
{
  unsigned int v3; // edi
  Windows::Storage::IStreamedFileDataRequestedHandler *v4; // rax
  Windows::Storage::IStreamedFileDataRequestedHandler *v5; // rbx

  *riid = 0LL;
  v3 = -2147024882;
  v4 = (Windows::Storage::IStreamedFileDataRequestedHandler *)operator new(0x278uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(v4);
    LODWORD(v5[1].__vftable) = 1;
    v5->__vftable = (Windows::Storage::IStreamedFileDataRequestedHandler_vtbl *)CFileSysBindData::`vftable';
    memset_0(&v5[5], 0, 0x250uLL);
    v5[2].__vftable = 0LL;
    *(GUID *)&v5[3].__vftable = CLSID_UnknownJunction;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = v5->QueryInterface(v5, &GUID_01e18d10_4d8b_11d2_855d_006008059367, riid);
    v5->Release(v5);
  }
  return v3;
}
