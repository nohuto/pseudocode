/*
 * XREFs of ?Release@CTestExperienceManager@@UEAAKXZ @ 0x180195320
 * Callers:
 *     ?Release@CTestExperienceManager@@W7EAAKXZ @ 0x18006D120 (-Release@CTestExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBA@EAAKXZ @ 0x18006D130 (-Release@CTestExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBI@EAAKXZ @ 0x18006D140 (-Release@CTestExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTestExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(this);
}
