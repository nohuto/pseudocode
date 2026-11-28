/*
 * XREFs of ??_GCACLMulti@@IEAAPEAXI@Z @ 0x18035ADC8
 * Callers:
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x1800FD750 (-Release@CACLMulti@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CACLMulti *__fastcall CACLMulti::`scalar deleting destructor'(CACLMulti *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CACLMulti::`vftable'{for `IEnumACString'};
  *((_QWORD *)this + 1) = &CACLMulti::`vftable'{for `IObjMgr'};
  *((_QWORD *)this + 2) = &CACLMulti::`vftable'{for `IACList'};
  *((_QWORD *)this + 3) = &CACLMulti::`vftable'{for `ISetCancelObject'};
  *((_QWORD *)this + 4) = &CACLMulti::`vftable'{for `IPersistFolder'};
  v2 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CACLMulti::_FreeListItem, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  operator delete(this);
  return this;
}
