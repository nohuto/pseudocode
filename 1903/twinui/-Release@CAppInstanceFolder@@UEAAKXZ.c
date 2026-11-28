/*
 * XREFs of ?Release@CAppInstanceFolder@@UEAAKXZ @ 0x18030F490
 * Callers:
 *     ?Release@CAppInstanceFolder@@WBI@EAAKXZ @ 0x1800D42F0 (-Release@CAppInstanceFolder@@WBI@EAAKXZ.c)
 *     ?Release@CAppInstanceFolder@@WCA@EAAKXZ @ 0x1800D4300 (-Release@CAppInstanceFolder@@WCA@EAAKXZ.c)
 *     ?Release@CAppInstanceFolder@@WDA@EAAKXZ @ 0x1800D4310 (-Release@CAppInstanceFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::Release(CAppInstanceFolder *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)this);
}
