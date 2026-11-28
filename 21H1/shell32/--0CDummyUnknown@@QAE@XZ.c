/*
 * XREFs of ??0CDummyUnknown@@QAE@XZ @ 0x69A27DE3
 * Callers:
 *     BindCtx_AddObjectParam_16 @ 0x69CB756D (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x69CBFD84 (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x69CC4BA0 (BindCtx_AddObjectParam_18.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__thiscall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // eax

  *((_DWORD *)this + 4) = 0;
  result = this;
  *(_DWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_DWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_DWORD *)this + 3) = 1;
  *(GUID *)((char *)this + 20) = GUID_NULL;
  *((_DWORD *)this + 9) = 0;
  return result;
}
