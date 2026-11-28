/*
 * XREFs of ??0CCallbackPropertyBag@@QAE@P6GXJPBG@ZJPAUIPropertyBag@@@Z @ 0x698BA95D
 * Callers:
 *     ?QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x698BA650 (-QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AAEJABU_GUID@@0PAPAX@Z @ 0x698BA7F1 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AAEJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CCallbackPropertyBag *__thiscall CCallbackPropertyBag::CCallbackPropertyBag(
        CCallbackPropertyBag *this,
        void (__stdcall *a2)(int, const unsigned __int16 *),
        int a3,
        struct IPropertyBag *a4)
{
  *(_DWORD *)this = &CCallbackPropertyBag::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = CDUIViewFrame::s_PropertyWriteCallback;
  *((_DWORD *)this + 4) = a4;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IPropertyBag *))a4->AddRef)(a4->AddRef, a4);
  return this;
}
