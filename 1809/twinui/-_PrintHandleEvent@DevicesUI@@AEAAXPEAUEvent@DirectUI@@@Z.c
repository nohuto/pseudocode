/*
 * XREFs of ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18043FEFC
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18043DA00 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800FF778 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180386B3C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x18043DB98 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  v6 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v6) && *((_DWORD *)a2 + 9) == *((_DWORD *)this + 185) )
  {
    *((_DWORD *)this + 185) = 0;
    SetDescendentLayoutPos(this, L"eSeeAllPad", -3, 0);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 56) + 24LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 56) + 24LL));
    *((_BYTE *)this + 332) = 0;
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    if ( (unsigned int)WinSqmIsOptedIn(v4) )
    {
      v5 = *((_QWORD *)this + 87);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    }
  }
}
