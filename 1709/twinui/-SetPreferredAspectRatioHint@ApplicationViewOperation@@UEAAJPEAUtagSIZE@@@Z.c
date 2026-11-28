/*
 * XREFs of ?SetPreferredAspectRatioHint@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@@Z @ 0x1800259A0
 * Callers:
 *     ConfigureChromeForOperation @ 0x180025624 (ConfigureChromeForOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetPreferredAspectRatioHint(
        ApplicationViewOperation *this,
        tagSIZE *sizeHint)
{
  tagSIZE v2; // rax

  this->m_sizeHintSet = 1;
  if ( sizeHint )
    v2 = *sizeHint;
  else
    v2 = 0LL;
  this->m_sizeHint = v2;
  return 0LL;
}
