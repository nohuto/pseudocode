/*
 * XREFs of ?Scroll@CScrollViewerHost@@UEAAXI@Z @ 0x1802FED20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CScrollViewerHost::Scroll(CScrollViewerHost *this, __int64 navDir)
{
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&this->_metrics.borderWidth + 32LL))(
    *(_QWORD *)&this->_metrics.borderWidth,
    navDir);
}
