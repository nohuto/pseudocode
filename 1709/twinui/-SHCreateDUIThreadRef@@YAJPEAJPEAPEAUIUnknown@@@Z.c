/*
 * XREFs of ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x1800A5710
 * Callers:
 *     s_RunThread @ 0x1800A5600 (s_RunThread.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHCreateDUIThreadRef(IUnknown_vtbl *externalRefCount, IUnknown **result)
{
  IUnknown *v4; // rbx
  DWORD CurrentThreadId; // eax
  IUnknown_vtbl *v6; // rcx

  v4 = (IUnknown *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    v4[1].__vftable = externalRefCount;
    v4->__vftable = (IUnknown_vtbl *)CRefThread::`vftable';
    CurrentThreadId = GetCurrentThreadId();
    v4[3].__vftable = 0LL;
    v6 = v4[1].__vftable;
    LODWORD(v4[2].__vftable) = CurrentThreadId;
    LODWORD(v6->QueryInterface) = 1;
    LOWORD(v4[5].__vftable) = 0;
    v4->__vftable = (IUnknown_vtbl *)CDuiRefThread::`vftable'{for `CRefThread'};
    v4[4].__vftable = (IUnknown_vtbl *)CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  }
  else
  {
    v4 = 0LL;
  }
  *result = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
