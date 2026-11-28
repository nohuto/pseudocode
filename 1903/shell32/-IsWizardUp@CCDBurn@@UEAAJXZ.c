/*
 * XREFs of ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x1801ABB50
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800CAB44 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800CAC10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800CAD94 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 */

__int64 __fastcall CCDBurn::IsWizardUp(CCDBurn *this)
{
  CCDBurn *v1; // rax
  unsigned int v2; // ebx
  HANDLE *v3; // rdi

  v1 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
  v2 = 0;
  if ( v1 )
    v3 = (HANDLE *)CCDBurn::CCDBurn(v1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    if ( !CCDBurn::s_hwndWiz && (unsigned int)CCDBurn::_EnterExclusiveBurning((CCDBurn *)v3) )
    {
      ReleaseMutex(v3[130]);
      v2 = 1;
    }
    CCDBurn::Release((CCDBurn *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
