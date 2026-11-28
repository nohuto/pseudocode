/*
 * XREFs of ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x1800953E4
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180094FDC (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??0FileSystemInterruptSource@@QEAA@_N0@Z @ 0x18009551C (--0FileSystemInterruptSource@@QEAA@_N0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18011D80C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CreateInstance(bool a1, bool a2, const struct _GUID *a3, void **a4)
{
  FileSystemInterruptSource *v6; // rbx
  FileSystemInterruptSource *v8; // rax
  FileSystemInterruptSource *v9; // rdi
  FileSystemInterruptSource *v10; // rax
  volatile int *v11; // rdx
  unsigned int v12; // esi
  signed __int64 v13; // rax
  unsigned int v14; // ecx
  signed __int64 v15; // rtt
  int v17[2]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  v6 = 0LL;
  v17[0] = 0;
  v8 = (FileSystemInterruptSource *)operator new(0x938uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v8
    && (v10 = FileSystemInterruptSource::FileSystemInterruptSource(v8, a1, a2),
        *(_QWORD *)v17 = v10,
        v6 = v10,
        (v9 = v10) != 0LL) )
  {
    *a4 = (char *)v10 + 8;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v10 + 1) + 8LL))((__int64)v10 + 8);
    v12 = 0;
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF4,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (const char *)0x8007000ELL,
      v17[0]);
  }
  if ( v9 )
  {
    v13 = *((_QWORD *)v6 + 8);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 == 0x7FFFFFFF )
        return v12;
      v14 = v13 - 1;
      v15 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)v6 + 8, v13 - 1, v13);
      if ( v15 == v13 )
        goto LABEL_12;
    }
    v14 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v13 + 16), v11);
LABEL_12:
    if ( !v14 )
    {
      (*(void (__fastcall **)(int *, __int64))(**(_QWORD **)v17 + 48LL))(*(int **)v17, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v12;
}
