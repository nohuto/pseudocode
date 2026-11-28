/*
 * XREFs of ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x180230DF0
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18023248C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(
        __int64 *a1,
        __int64 a2)
{
  *a1 = (a2 + 80) & -(__int64)(a2 != 0);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
