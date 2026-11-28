/*
 * XREFs of ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BE240
 * Callers:
 *     ?CFSItemResourcesAlternateData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4A30 (-CFSItemResourcesAlternateData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAG.c)
 *     ?CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4B60 (-CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_G.c)
 * Callees:
 *     ?SHDuplicateHandle@@YAJPEAXPEAPEAX@Z @ 0x1800DB5DC (-SHDuplicateHandle@@YAJPEAXPEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x1803B81F0 (-Release@CHandleStream@@UEAAKXZ.c)
 */

__int64 __fastcall CHandleStream::s_CreateInstance(void *a1, int a2, const IID *a3, void **a4)
{
  _DWORD *v8; // rax
  LPVOID v9; // rbx
  HRESULT v10; // edi

  v8 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CHandleStream::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    memset_0(v8 + 6, 0, 0x20uLL);
    *((_DWORD *)v9 + 14) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = SHDuplicateHandle(a1, (LPHANDLE)v9 + 2);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &`CHandleStream::QueryInterface'::`2'::qit, a3, a4);
    CHandleStream::Release((CHandleStream *)v9);
  }
  return (unsigned int)v10;
}
