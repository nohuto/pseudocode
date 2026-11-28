/*
 * XREFs of ?IsInitialized@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEBA_NXZ @ 0x1801AD460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::IsInitialized(
        Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *this)
{
  return this->_cookie != 0;
}
