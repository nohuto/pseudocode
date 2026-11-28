/*
 * XREFs of ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180243D48
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1802474CC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001DD10 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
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
    *(_OWORD *)((char *)v5 + 24) = xmmword_1804F7670;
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
