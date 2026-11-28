/*
 * XREFs of ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x1803FE5EC
 * Callers:
 *     ?v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803FEAD0 (-v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD560 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803FE824 (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

void __fastcall COfflineMachinePage::_RemoveComputerFailed(struct IUnknown **this, const struct _GUID *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  CBarrierPage *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)IUnknown_QueryCurrentItem(this[27], a2, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147581953LL, &pv) >= 0 )
    {
      v3 = StrToID(L"removepcLink");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
      if ( Descendent )
        CBarrierPage::_SetElementText(v5, Descendent, 35207, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
