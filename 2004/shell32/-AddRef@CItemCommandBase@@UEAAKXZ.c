/*
 * XREFs of ?AddRef@CItemCommandBase@@UEAAKXZ @ 0x18049C510
 * Callers:
 *     ?AddRef@CItemCommandBase@@W7EAAKXZ @ 0x180136630 (-AddRef@CItemCommandBase@@W7EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCA@EAAKXZ @ 0x180136640 (-AddRef@CItemCommandBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCI@EAAKXZ @ 0x180136650 (-AddRef@CItemCommandBase@@WCI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180136660 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite.c)
 *     ?AddRef@CItemCommandBase@@WDI@EAAKXZ @ 0x180136670 (-AddRef@CItemCommandBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEA@EAAKXZ @ 0x180136680 (-AddRef@CItemCommandBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEI@EAAKXZ @ 0x180136690 (-AddRef@CItemCommandBase@@WEI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WFA@EAAKXZ @ 0x1801366A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLO_ea_1801366A0.c)
 *     ?AddRef@CItemCommandBase@@WFI@EAAKXZ @ 0x1801366B0 (-AddRef@CItemCommandBase@@WFI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x180225A74 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CItemCommandBase::AddRef(CItemCommandBase *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 13);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
