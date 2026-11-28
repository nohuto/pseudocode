/*
 * XREFs of ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800D7780
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800D7190 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801CE600 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801D7E9C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800D78B4 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800D7980 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800D7B08 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 */

__int64 CCDBurn::_IsBurningNow(void)
{
  unsigned int v0; // edi
  CCDBurn *v1; // rax
  HANDLE *v2; // rbx

  v0 = 1;
  v1 = (CCDBurn *)operator new(0x420uLL);
  if ( v1 )
    v2 = (HANDLE *)CCDBurn::CCDBurn(v1);
  else
    v2 = 0LL;
  if ( v2 )
  {
    if ( !CCDBurn::s_hwndWiz && (unsigned int)CCDBurn::_EnterExclusiveBurning((CCDBurn *)v2) )
    {
      ReleaseMutex(v2[130]);
      v0 = 0;
    }
    CCDBurn::Release((CCDBurn *)v2);
  }
  return v0;
}
