/*
 * XREFs of ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x1800355F4
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180035858 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??0FileSystemInterruptSource@@QEAA@_N0@Z @ 0x18003568C (--0FileSystemInterruptSource@@QEAA@_N0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180035800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySou.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CreateInstance(
        bool a1,
        bool a2,
        const struct _GUID *a3,
        FileSystemInterruptSource **a4)
{
  FileSystemInterruptSource *v7; // rbx
  FileSystemInterruptSource *v8; // rax
  FileSystemInterruptSource *v9; // rcx
  FileSystemInterruptSource *v10; // rsi
  unsigned int v11; // edi
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (FileSystemInterruptSource *)operator new(0x8F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  v10 = 0LL;
  if ( v8 )
  {
    v7 = FileSystemInterruptSource::FileSystemInterruptSource(v8, a1, a2);
    v9 = v7;
    v10 = v7;
  }
  if ( v9 )
  {
    *a4 = v9;
    (*(void (__fastcall **)(FileSystemInterruptSource *))(*(_QWORD *)v9 + 8LL))(v9);
    v11 = 0;
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8E,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8007000ELL,
      v13);
  }
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(v7);
  return v11;
}
