/*
 * XREFs of ?GetSizeConstraintOverridesPhysical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z @ 0x180091140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetSizeConstraintOverridesPhysical(
        ApplicationViewOperation *this,
        tagSIZE *minSize,
        tagSIZE *maxSize)
{
  *minSize = this->m_sizeConstraintOverrideMinPhysical;
  *maxSize = this->m_sizeConstraintOverrideMaxPhysical;
  return 0LL;
}
