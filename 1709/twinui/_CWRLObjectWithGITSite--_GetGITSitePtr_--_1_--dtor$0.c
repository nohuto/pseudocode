/*
 * XREFs of _CWRLObjectWithGITSite::_GetGITSitePtr_::_1_::dtor$0 @ 0x1801124A2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18015EFE0 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CWRLObjectWithGITSite::_GetGITSitePtr_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(*(Microsoft::WRL::ComPtr<IUnknown> **)(a2 + 72));
  }
}
