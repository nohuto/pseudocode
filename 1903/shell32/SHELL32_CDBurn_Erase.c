/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x18027AC80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800CAB44 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800CAC10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1801B1AE8 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_Erase(int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rbx
  unsigned int v4; // edi

  v2 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
  if ( v2 )
    v3 = CCDBurn::CCDBurn(v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    v4 = CCDBurn::_EraseSpecificDrive(v3, a1);
    CCDBurn::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
