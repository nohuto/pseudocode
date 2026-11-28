/*
 * XREFs of ?GetClient@CBaseBar@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180542E70
 * Callers:
 *     ?GetClient@CMenuDeskBar@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180534F70 (-GetClient@CMenuDeskBar@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseBar::GetClient(CBaseBar *this, struct IUnknown **a2)
{
  __int64 v3; // rcx

  *a2 = (struct IUnknown *)*((_QWORD *)this + 6);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v3 = *((_QWORD *)this + 6);
  }
  return v3 == 0 ? 0x80004005 : 0;
}
