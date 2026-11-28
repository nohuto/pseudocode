/*
 * XREFs of ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x180038FA0
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180038C18 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??0FileSystemInterruptSource@@QEAA@_N0@Z @ 0x180039078 (--0FileSystemInterruptSource@@QEAA@_N0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySour.c)
 *     InlineIsEqualGUID @ 0x180053AA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802570BC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIOplockNotifySource@@U.c)
 */

__int64 __fastcall FileSystemInterruptSource::CreateInstance(
        bool a1,
        bool a2,
        const struct _GUID *a3,
        FileSystemInterruptSource **a4)
{
  FileSystemInterruptSource *v7; // rbx
  FileSystemInterruptSource *v8; // rax
  const GUID *v9; // rcx
  const GUID *v10; // r9
  const GUID *v11; // rcx
  FileSystemInterruptSource *v12; // r8
  int CanCastTo; // edi
  const GUID *v15; // rcx
  FileSystemInterruptSource *v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (FileSystemInterruptSource *)operator new(0x938uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v7 = FileSystemInterruptSource::FileSystemInterruptSource(v8, a1, a2)) != 0LL )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a4 = v7;
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v9, v10) )
    {
      *a4 = v12;
LABEL_6:
      (*(void (__fastcall **)(FileSystemInterruptSource *))(*(_QWORD *)*a4 + 8LL))(*a4);
      CanCastTo = 0;
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v15, &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed) )
    {
      *a4 = v16;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockNotifySource,IPersistIDList,IOplockCallback>::CanCastTo(
                    (char *)v16 + 8,
                    v17,
                    a4);
    }
    if ( CanCastTo >= 0 )
      goto LABEL_6;
    v18 = 4058LL;
  }
  else
  {
    CanCastTo = -2147024882;
    v18 = 4057LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)CanCastTo,
    v19);
LABEL_7:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release(v7);
  return (unsigned int)CanCastTo;
}
