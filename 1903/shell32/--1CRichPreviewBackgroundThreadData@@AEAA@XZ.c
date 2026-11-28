/*
 * XREFs of ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x180485520
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x180485D50 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180485EDC (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180486B30 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180486B64 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(
        CRichPreviewBackgroundThreadData *this)
{
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // rdx
  __int64 v4; // rcx

  *(_QWORD *)this = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
  *((_QWORD *)this + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
  *((_QWORD *)this + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
  if ( *((_QWORD *)this + 17) )
  {
    if ( *((_QWORD *)this + 14) && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, v2) >= 0 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 48LL))(*((_QWORD *)this + 14));
        IUnknown_SetSite(*((IUnknown **)this + 14), 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 16LL))(*((_QWORD *)this + 14));
      CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v3);
    }
    CloseHandle(*((HANDLE *)this + 17));
  }
  v4 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DestroyWindow(*((HWND *)this + 7));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
}
