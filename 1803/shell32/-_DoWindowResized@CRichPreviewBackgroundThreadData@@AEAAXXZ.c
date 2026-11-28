/*
 * XREFs of ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180413874
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804140C0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180413F50 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180413F78 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoWindowResized(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  HWND v3; // rcx
  const unsigned __int16 *v4; // rdx
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 14) && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, a2) >= 0 )
  {
    v3 = (HWND)*((_QWORD *)this + 4);
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    if ( GetClientRect(v3, &Rect) )
    {
      MoveWindow(*((HWND *)this + 6), 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0);
      (*(void (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 14) + 32LL))(*((_QWORD *)this + 14), &Rect);
    }
    CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v4);
  }
}
