/*
 * XREFs of FeatureServicing_43969648_EnableKey @ 0x18008BFD4
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     EvaluateCurrentState @ 0x18008BEB0 (EvaluateCurrentState.c)
 */

char FeatureServicing_43969648_EnableKey()
{
  char result; // al

  if ( EvaluateCurrentState() )
  {
    result = 1;
    EnableFeatureServicing_43969648 = 1;
  }
  else
  {
    EnableFeatureServicing_43969648 = 0;
    return 0;
  }
  return result;
}
