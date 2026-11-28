/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x180209D78
 * Callers:
 *     BindCtx_AddObjectParam @ 0x180209DF0 (BindCtx_AddObjectParam.c)
 * Callees:
 *     ??0IUnknown@@QEAA@XZ @ 0x180013D10 (--0IUnknown@@QEAA@XZ.c)
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // rax

  IUnknown::IUnknown((IUnknown *)this);
  IUnknown::IUnknown((IUnknown *)this + 1);
  IUnknown::IUnknown((IUnknown *)this + 2);
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 14) = 0;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
