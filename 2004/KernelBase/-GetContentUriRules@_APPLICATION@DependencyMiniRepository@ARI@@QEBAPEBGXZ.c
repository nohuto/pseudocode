/*
 * XREFs of ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800802A8
 * Callers:
 *     GetPackageApplicationProperty @ 0x1800801D0 (GetPackageApplicationProperty.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(
        ARI::DependencyMiniRepository::_APPLICATION *this)
{
  if ( *((_DWORD *)this + 8) )
    return (const unsigned __int16 *)((char *)this
                                    + *((unsigned __int16 *)this + 6)
                                    + *((unsigned __int16 *)this + 7)
                                    + *((unsigned __int16 *)this + 8)
                                    + *((unsigned __int16 *)this + 9)
                                    + (unsigned __int64)*((unsigned __int16 *)this + 14)
                                    + *((unsigned __int16 *)this + 4)
                                    + 36);
  else
    return 0LL;
}
