/*
 * XREFs of ?GetSizeConstraintOverridesLogical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z @ 0x180091120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetSizeConstraintOverridesLogical(
        ApplicationViewOperation *this,
        tagSIZE *minSize,
        tagSIZE *maxSize)
{
  *minSize = this->m_sizeConstraintOverrideMinLogical;
  *maxSize = this->m_sizeConstraintOverrideMaxLogical;
  return 0LL;
}
