/*
 * XREFs of ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x18046774C
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x18046D528 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1801D8B9C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     ??0CConflictDialogDataDecorator@@IEAA@XZ @ 0x180466598 (--0CConflictDialogDataDecorator@@IEAA@XZ.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x180469510 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 *     ?_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@@Z @ 0x18046C920 (-_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCall.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::CreateInstance(
        struct IConflictDialogData *a1,
        struct IConflictDialogCallback *a2,
        const struct CMappingData *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CConflictDialogDataDecorator *v8; // rax
  CConflictDialogDataDecorator *v9; // rdi
  HRESULT v10; // ebx

  *ppv = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
  }
  v8 = (CConflictDialogDataDecorator *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CConflictDialogDataDecorator::CConflictDialogDataDecorator(v8);
  else
    v9 = 0LL;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_12:
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        v10);
    }
    return (unsigned int)v10;
  }
  v10 = CConflictDialogDataDecorator::_Initialize(v9, a1, a2, a3);
  if ( v10 >= 0 )
    v10 = QISearch(
            v9,
            &`CConflictDialogDataDecorator::QueryInterface'::`2'::s_rgQitab,
            &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
            ppv);
  CConflictDialogDataDecorator::Release(v9);
  if ( v10 < 0 )
    goto LABEL_12;
  return (unsigned int)v10;
}
