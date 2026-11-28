/*
 * XREFs of ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x180228FD8
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x180235D54 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x18023AE34 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x180228A90 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 */

__int64 __fastcall Create_SimpleUICommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        struct IEnumUICommand *a4,
        const struct _GUID *a5,
        void **a6)
{
  CSimpleUICommand *v8; // rax
  CSimpleUICommand *v9; // rbx
  unsigned int v10; // edi

  v8 = (CSimpleUICommand *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v8 )
    v9 = CSimpleUICommand::CSimpleUICommand(v8, a1, a2, 0);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CSimpleUICommand *, GUID *, void **))v9)(
            v9,
            &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
            a6);
    (*(void (__fastcall **)(CSimpleUICommand *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
