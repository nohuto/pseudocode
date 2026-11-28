/*
 * XREFs of ?SetPreferredAspectRatioHint@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@@Z @ 0x18012C1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetPreferredAspectRatioHint(
        ApplicationViewOperation *this,
        tagSIZE *sizeHint)
{
  tagSIZE v2; // rax

  v2 = 0LL;
  this->m_sizeHintSet = 1;
  if ( sizeHint )
    v2 = *sizeHint;
  this->m_sizeHint = v2;
  return 0LL;
}
