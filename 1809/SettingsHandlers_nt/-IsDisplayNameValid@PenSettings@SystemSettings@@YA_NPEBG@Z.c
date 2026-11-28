/*
 * XREFs of ?IsDisplayNameValid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180059240
 * Callers:
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1801C81A8 (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::PenSettings::IsDisplayNameValid(
        SystemSettings::PenSettings *this,
        const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rdx
  bool result; // al

  v2 = -1LL;
  result = 1;
  do
    ++v2;
  while ( *((_WORD *)this + v2) );
  if ( v2 >= 3 && *(_WORD *)this == 64 && *((_WORD *)this + 1) == 123 )
    return *((_WORD *)this + v2 - 1) != 125;
  return result;
}
