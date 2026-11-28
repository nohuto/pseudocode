/*
 * XREFs of ??$AsAgile@UIDataObject@@@WRL@Microsoft@@YGJPAUIDataObject@@PAVAgileRef@01@@Z @ 0x69ADEEC9
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x69ADF0DA (-LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

// bad sp value at call has been detected, the output may be wrong!
HRESULT __fastcall Microsoft::WRL::AsAgile<IDataObject>(IUnknown *pUnk, IAgileReference **ppAgileReference)
{
  int v3; // edi
  IAgileReference *v4; // eax
  IUnknown *v6; // [esp+Ch] [ebp-4h]

  v6 = pUnk;
  v3 = 0;
  v4 = *ppAgileReference;
  if ( pUnk )
  {
    if ( v4 )
    {
      *ppAgileReference = 0;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IAgileReference *))v4->Release)(v4->Release, v4);
      pUnk = v6;
    }
    return RoGetAgileReference(
             AGILEREFERENCE_DEFAULT,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             pUnk,
             ppAgileReference);
  }
  else
  {
    *ppAgileReference = 0;
    if ( v4 )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IAgileReference *))v4->Release)(v4->Release, v4);
  }
  return v3;
}
