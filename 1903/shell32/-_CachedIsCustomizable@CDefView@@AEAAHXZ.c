/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800B16A4
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800B1140 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D9450 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801D9F3C (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180024710 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CDefView::_CachedIsCustomizable(CDefView *this)
{
  unsigned int v1; // ebx
  _WORD *v3; // rax
  int v4; // eax

  v1 = 0;
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0
    || (v3 = (_WORD *)*((_QWORD *)this + 90)) == 0LL
    || !*v3
    || *((_QWORD *)this + 70) )
  {
    *((_DWORD *)this + 252) = -2;
    v4 = -2;
  }
  else
  {
    v4 = *((_DWORD *)this + 252);
  }
  if ( !v4 )
  {
    v4 = (unsigned int)IsItemCustomizable(*((IUnknown **)this + 91)) != 0 ? 1 : -2;
    *((_DWORD *)this + 252) = v4;
  }
  LOBYTE(v1) = v4 != -2;
  return v1;
}
