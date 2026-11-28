/*
 * XREFs of ??1?$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1801FBC50
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindow_IBadgeWindow__::_1_::dtor$2 @ 0x1801FBB86 (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindow_IBadgeWindow__--_1_--dtor$2.c)
 *     _CWRLImpWndProc_BadgeWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x1801FD6B3 (_CWRLImpWndProc_BadgeWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801FCF30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<BadgeWindow>::~ComPtr<BadgeWindow>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(result);
  }
  return result;
}
