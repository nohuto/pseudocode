/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1801E5218
 * Callers:
 *     ??0CExtensionList@@QEAA@XZ @ 0x1801E52BC (--0CExtensionList@@QEAA@XZ.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x1801E535C (--0CExtensionListItem@@QEAA@XZ.c)
 * Callees:
 *     ??0IUnknown@@QEAA@XZ @ 0x1800139C0 (--0IUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>(
        __int64 a1)
{
  __int64 result; // rax

  IUnknown::IUnknown((IUnknown *)a1);
  IUnknown::IUnknown((IUnknown *)(a1 + 8));
  IUnknown::IUnknown((IUnknown *)(a1 + 16));
  result = a1;
  *(_DWORD *)(a1 + 28) = 1;
  return result;
}
