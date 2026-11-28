/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CDDC0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180082920 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UI.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180082930 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsU_ea_180082930.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180082940 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsU_ea_180082940.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180082950 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsU_ea_180082950.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x1800CDABC (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandler_A0xefff4040.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800961B4 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 72);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
