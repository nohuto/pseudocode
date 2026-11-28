/*
 * XREFs of ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026B030
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180270724 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileSystemBindData(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  ILockScreenAppRunningCallback *v4; // rax
  ILockScreenAppRunningCallback *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (ILockScreenAppRunningCallback *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(v4);
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CFileSysBindData::`vftable';
    memset_0((char *)v5 + 40, 0, 0x250uLL);
    *((_QWORD *)v5 + 2) = 0LL;
    *(_OWORD *)((char *)v5 + 24) = xmmword_180531AB0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = (**(__int64 (__fastcall ***)(ILockScreenAppRunningCallback *, GUID *, void **))v5)(
           v5,
           &GUID_01e18d10_4d8b_11d2_855d_006008059367,
           a2);
    (*(void (__fastcall **)(ILockScreenAppRunningCallback *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
