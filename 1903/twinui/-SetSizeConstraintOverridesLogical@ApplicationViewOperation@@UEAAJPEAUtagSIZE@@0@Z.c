/*
 * XREFs of ?SetSizeConstraintOverridesLogical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z @ 0x18012C200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetSizeConstraintOverridesLogical(
        ApplicationViewOperation *this,
        tagSIZE *minSize,
        tagSIZE *maxSize)
{
  tagSIZE v3; // rax
  tagSIZE v4; // rdx

  v3 = 0LL;
  if ( minSize )
    v4 = *minSize;
  else
    v4 = 0LL;
  this->m_sizeConstraintOverrideMinLogical = v4;
  if ( maxSize )
    v3 = *maxSize;
  this->m_sizeConstraintOverrideMaxLogical = v3;
  return 0LL;
}
