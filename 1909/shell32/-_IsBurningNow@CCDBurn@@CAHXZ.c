/*
 * XREFs of ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180047740
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x180047630 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801AFBE8 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B9258 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ @ 0x180047874 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180047940 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x180047AC4 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCDBurn::_IsBurningNow(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // edi
  CCDBurn *v3; // rax
  HANDLE *v4; // rbx

  v2 = 1;
  v3 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420, a2);
  if ( v3 )
    v4 = (HANDLE *)CCDBurn::CCDBurn(v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    if ( !CCDBurn::s_hwndWiz && (unsigned int)CCDBurn::_EnterExclusiveBurning((CCDBurn *)v4) )
    {
      ReleaseMutex(v4[130]);
      v2 = 0;
    }
    CCDBurn::Release((CCDBurn *)v4);
  }
  return v2;
}
