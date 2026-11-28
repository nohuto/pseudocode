/*
 * XREFs of ??0CDummyUnknown@@QAE@PAUHWND__@@@Z @ 0x69A3ABA2
 * Callers:
 *     BindCtx_RegisterUIWindow_3 @ 0x69CB760C (BindCtx_RegisterUIWindow_3.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__thiscall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, HWND a2)
{
  CDummyUnknown *result; // eax

  *((_DWORD *)this + 4) = a2;
  *(_DWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  result = this;
  *((_DWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_DWORD *)this + 3) = 1;
  *(GUID *)((char *)this + 20) = GUID_NULL;
  *((_DWORD *)this + 9) = 0;
  return result;
}
