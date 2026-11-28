/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x1800BF358
 * Callers:
 *     BindCtx_AddObjectParam_0 @ 0x1800BF28C (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_19 @ 0x180513DD4 (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x18051EE68 (BindCtx_AddObjectParam_20.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // rax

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
