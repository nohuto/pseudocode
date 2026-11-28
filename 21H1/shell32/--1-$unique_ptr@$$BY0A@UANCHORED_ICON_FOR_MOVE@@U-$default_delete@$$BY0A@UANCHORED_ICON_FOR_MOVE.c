/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@QAE@XZ @ 0x69C00E82
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 * Callees:
 *     ??_EANCHORED_ICON_FOR_MOVE@@QAEPAXI@Z @ 0x69C01380 (--_EANCHORED_ICON_FOR_MOVE@@QAEPAXI@Z.c)
 */

ANCHORED_ICON_FOR_MOVE *__thiscall wistd::unique_ptr<ANCHORED_ICON_FOR_MOVE [0],wistd::default_delete<ANCHORED_ICON_FOR_MOVE [0]>>::~unique_ptr<ANCHORED_ICON_FOR_MOVE [0],wistd::default_delete<ANCHORED_ICON_FOR_MOVE [0]>>(
        int *this)
{
  ANCHORED_ICON_FOR_MOVE *result; // eax

  result = (ANCHORED_ICON_FOR_MOVE *)*this;
  *this = 0;
  if ( result )
    return (ANCHORED_ICON_FOR_MOVE *)ANCHORED_ICON_FOR_MOVE::`vector deleting destructor'(result, (unsigned int)this);
  return result;
}
