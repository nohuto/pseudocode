/*
 * XREFs of ??0CDummyUnknown@@QAE@W4FOLDER_ENUM_MODE@@@Z @ 0x69A72DBE
 * Callers:
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x69CBFDE8 (BindCtx_RegisterFolderEnumMode_1.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__thiscall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, enum FOLDER_ENUM_MODE a2)
{
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_DWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_DWORD *)this + 3) = 1;
  *(GUID *)((char *)this + 20) = GUID_NULL;
  *((_DWORD *)this + 9) = a2;
  return this;
}
