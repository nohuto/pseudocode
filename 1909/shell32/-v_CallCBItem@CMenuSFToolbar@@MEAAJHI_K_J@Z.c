/*
 * XREFs of ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z @ 0x180525510
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180513E20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180515D4C (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_CallCBItem(
        CMenuSFToolbar *this,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  const struct _ITEMID_CHILD *v5; // rbx
  struct IBDATA *v9; // rax
  const struct _ITEMID_CHILD **v10; // rcx

  v5 = 0LL;
  if ( a3 == 50 )
  {
    if ( (*(_DWORD *)(a5 + 24) & 0x10000) == 0 )
      return CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 376), v5, a3, a4, a5);
    v9 = *(struct IBDATA **)(a5 + 72);
    _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
  }
  else
  {
    v9 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  }
  if ( v9 )
  {
    v10 = (const struct _ITEMID_CHILD **)*((_QWORD *)v9 + 3);
    if ( v10 )
      v5 = *v10;
    IBDATA::Release(v9);
  }
  return CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 376), v5, a3, a4, a5);
}
