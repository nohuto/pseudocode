/*
 * XREFs of ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x18022B1E4
 * Callers:
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x18022BFCC (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18014182C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18014182C.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015E760 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAVS.c)
 *     ??0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022B7B8 (--0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z @ 0x180233708 (-RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
        Windows::Internal::Feedback::InternalFeedbackItem **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  Windows::Internal::Feedback::InternalFeedbackItem *v9; // rax
  int CanCastTo; // edi
  Windows::Internal::Feedback::InternalFeedbackItem *v11; // rbx
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  const GUID *v14; // r9
  const GUID *v15; // rdx

  *a1 = 0LL;
  v9 = (Windows::Internal::Feedback::InternalFeedbackItem *)operator new(
                                                              0x60uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
    return (unsigned int)-2147024882;
  v11 = (Windows::Internal::Feedback::InternalFeedbackItem *)Windows::Internal::Feedback::InternalFeedbackItem::InternalFeedbackItem(v9);
  CanCastTo = Windows::Internal::Feedback::InternalFeedbackItem::RuntimeClassInitialize(v11, *a2, *a3, *a4, *a5);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v11;
      (*(void (__fastcall **)(Windows::Internal::Feedback::InternalFeedbackItem *))(*(_QWORD *)v11 + 8LL))(v11);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v13, v14) )
      {
        *a1 = v11;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                      (__int64)v11 + 8,
                      v15);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      (*(void (__fastcall **)(Windows::Internal::Feedback::InternalFeedbackItem *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
LABEL_11:
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>::Release((__int64)v11);
  return (unsigned int)CanCastTo;
}
