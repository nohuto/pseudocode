/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1801E5F80
 * Callers:
 *     ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x1801E52A4 (--$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionStateManage.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x1801E5FE4 (--0CAppListExtensionItem@@QEAA@XZ.c)
 * Callees:
 *     ??0IUnknown@@QEAA@XZ @ 0x180013AC0 (--0IUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>(
        __int64 a1)
{
  __int64 result; // rax

  IUnknown::IUnknown((IUnknown *)a1);
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
