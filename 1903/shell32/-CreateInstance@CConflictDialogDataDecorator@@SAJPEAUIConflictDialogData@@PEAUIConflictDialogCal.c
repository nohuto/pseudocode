/*
 * XREFs of ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x180443FBC
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x180449B14 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1801BA6A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     ??0CConflictDialogDataDecorator@@IEAA@XZ @ 0x180443020 (--0CConflictDialogDataDecorator@@IEAA@XZ.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x180445D00 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 *     ?_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@@Z @ 0x180448F5C (-_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCall.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
  }
  v8 = (CConflictDialogDataDecorator *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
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
        (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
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
