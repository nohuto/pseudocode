/*
 * XREFs of ?CreateInstance@?$CComObject@VCClientExtractIconCB@@@ATL@@SAJPEAPEAV12@@Z @ 0x1803872F4
 * Callers:
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180387900 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIconCB>::CreateInstance(_QWORD *a1)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rcx

  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v4 = v3;
  if ( v3 )
  {
    v3[2] = 0;
    *(_QWORD *)v3 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
    _InterlockedIncrement(&dword_18067DF38);
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
