/*
 * XREFs of ?Release@CTestExperienceManager@@UEAAKXZ @ 0x180083800
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CTestExperienceManager@@W7EAAKXZ @ 0x180104880 (-Release@CTestExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBA@EAAKXZ @ 0x180104890 (-Release@CTestExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBI@EAAKXZ @ 0x1801048A0 (-Release@CTestExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CTestExperienceManager::Release(CTestExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
