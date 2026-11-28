/*
 * XREFs of ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x18047AE24
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18047A3B0 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x18047ACC8 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPrepareDiscDialog::_UpdateVolumeLabel(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  char *v4; // rax
  char *v5; // rcx
  DirectUI::Value *v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(this[3], v2);
  v4 = (char *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
                 Descendent,
                 &v6);
  v5 = (char *)this + 36;
  if ( v4 )
    StringCchCopyW(v5, 17LL, v4);
  else
    *(_WORD *)v5 = 0;
  if ( v6 )
    DirectUI::Value::Release(v6);
}
