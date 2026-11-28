/*
 * XREFs of ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18031574C
 * Callers:
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x180318CB0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x180319C68 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPlayToManagerPriv>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0, a2);
}
