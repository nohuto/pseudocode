/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x18007C824
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180078E0C (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180190914 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x180191350 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x1800191B0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CDefView::_CachedIsCustomizable(CDefView *this)
{
  unsigned int v1; // ebx
  _WORD *v3; // rax
  int v4; // eax

  v1 = 0;
  if ( (*((_DWORD *)this + 200) & 0x10000000) == 0
    && (v3 = (_WORD *)*((_QWORD *)this + 90)) != 0LL
    && *v3
    && !*((_QWORD *)this + 70) )
  {
    v4 = *((_DWORD *)this + 252);
  }
  else
  {
    *((_DWORD *)this + 252) = -2;
    v4 = -2;
  }
  if ( !v4 )
  {
    v4 = (unsigned int)IsItemCustomizable(*((IUnknown **)this + 91)) != 0 ? 1 : -2;
    *((_DWORD *)this + 252) = v4;
  }
  LOBYTE(v1) = v4 != -2;
  return v1;
}
