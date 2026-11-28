/*
 * XREFs of ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x180230154
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x180234FE4 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x180223C30 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleUICommand@@UEAAKXZ @ 0x180224580 (-Release@CSimpleUICommand@@UEAAKXZ.c)
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180233800 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Create_SimpleUICommandWithBackgroundColor(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        struct IEnumUICommand *a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **ppv)
{
  CSimpleUICommand *v9; // rax
  CSimpleUICommand *v10; // rbx
  unsigned int Interface; // edi

  *ppv = 0LL;
  v9 = (CSimpleUICommand *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    CSimpleUICommand::CSimpleUICommand(v9, a1, a2, 0);
    *(_QWORD *)v10 = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v10 + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
    *((_QWORD *)v10 + 8) = &CSimpleUICommandWithBackgroundColor::`vftable';
    *((_DWORD *)v10 + 18) = a5;
  }
  else
  {
    v10 = 0LL;
  }
  Interface = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
    Interface = CSimpleUICommandWithBackgroundColor::QueryInterface(
                  v10,
                  &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                  ppv);
    CSimpleUICommand::Release(v10);
  }
  return Interface;
}
