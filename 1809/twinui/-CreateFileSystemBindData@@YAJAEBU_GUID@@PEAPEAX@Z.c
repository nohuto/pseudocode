/*
 * XREFs of ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18024FE30
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180255164 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180028F58 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
    *(_OWORD *)((char *)v5 + 24) = xmmword_18050F958;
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
