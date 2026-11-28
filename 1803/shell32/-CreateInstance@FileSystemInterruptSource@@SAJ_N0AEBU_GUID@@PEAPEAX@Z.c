/*
 * XREFs of ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x18003A9EC
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800311C8 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     ??0FileSystemInterruptSource@@QEAA@_N0@Z @ 0x18002DA60 (--0FileSystemInterruptSource@@QEAA@_N0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySou.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CreateInstance(
        char a1,
        char a2,
        const struct _GUID *a3,
        FileSystemInterruptSource **a4)
{
  FileSystemInterruptSource *v7; // rbx
  FileSystemInterruptSource *v8; // rax
  FileSystemInterruptSource *v9; // rsi
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  volatile int *v12; // rdx
  int v13; // edi
  __int64 v15; // rdx
  const GUID *v16; // rcx
  int v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (FileSystemInterruptSource *)operator new(0x8F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v8 )
  {
    v7 = FileSystemInterruptSource::FileSystemInterruptSource(v8, a1, a2);
    v9 = v7;
  }
  if ( !v9 )
  {
    v13 = -2147024882;
    v15 = 3981LL;
    goto LABEL_20;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a4 = v9;
    (*(void (__fastcall **)(FileSystemInterruptSource *))(*(_QWORD *)v9 + 8LL))(v9);
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v10, v10) )
  {
    *a4 = v9;
LABEL_7:
    (*(void (__fastcall **)(FileSystemInterruptSource *))(*(_QWORD *)v9 + 8LL))(v9);
LABEL_8:
    v13 = 0;
    goto LABEL_9;
  }
  v9 = (FileSystemInterruptSource *)((char *)v9 + 8);
  if ( !InlineIsEqualGUID(v11, &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed) )
  {
    if ( !InlineIsEqualGUID(v16, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5) )
    {
      v13 = -2147467262;
      v9 = 0LL;
      goto LABEL_18;
    }
    v9 = (FileSystemInterruptSource *)((char *)v9 + 8);
  }
  *a4 = v9;
  v13 = 0;
LABEL_18:
  if ( v13 >= 0 )
    goto LABEL_7;
  v15 = 3982LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)v13,
    v17);
LABEL_9:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(
      (__int64)v7,
      v12);
  return (unsigned int)v13;
}
