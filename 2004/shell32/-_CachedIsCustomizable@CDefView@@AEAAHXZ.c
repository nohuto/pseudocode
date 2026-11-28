/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x180036160
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180035E4C (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801FB200 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801FBD64 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18002B7D0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CDefView::_CachedIsCustomizable(CDefView *this)
{
  unsigned int v1; // ebx
  int v3; // eax
  _WORD *v5; // rax

  v1 = 0;
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0
    || (v5 = (_WORD *)*((_QWORD *)this + 90)) == 0LL
    || !*v5
    || *((_QWORD *)this + 70) )
  {
    *((_DWORD *)this + 252) = -2;
    v3 = -2;
  }
  else
  {
    v3 = *((_DWORD *)this + 252);
  }
  if ( !v3 )
  {
    v3 = (unsigned int)IsItemCustomizable(*((IUnknown **)this + 91)) != 0 ? 1 : -2;
    *((_DWORD *)this + 252) = v3;
  }
  LOBYTE(v1) = v3 != -2;
  return v1;
}
