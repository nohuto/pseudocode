/*
 * XREFs of _CViewFilterFactory::_AddFolderConditions_::_1_::dtor$3 @ 0x1803190B9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A7470 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CViewFilterFactory::_AddFolderConditions_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 248) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 248) &= ~1u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 72));
  }
}
