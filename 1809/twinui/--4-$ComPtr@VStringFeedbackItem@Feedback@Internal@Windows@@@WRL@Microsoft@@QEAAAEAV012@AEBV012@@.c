/*
 * XREFs of ??4?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180221C3C
 * Callers:
 *     ?TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@@Z @ 0x180224268 (-TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationTreeWalker@.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021DC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_18021DC20.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem>::operator=(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // r10
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 v6; // rcx

  v2 = *(_QWORD *)a2;
  if ( *a1 != *(_QWORD *)a2 )
  {
    if ( v2 )
    {
      v4 = *(_QWORD *)(v2 + 56);
      while ( v4 >= 0 )
      {
        if ( (_DWORD)v4 != 0x7FFFFFFF )
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 56), v4 + 1, v4);
          if ( v5 != v4 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v4 + 16), a2);
    }
LABEL_9:
    v6 = *a1;
    *a1 = v2;
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v6);
  }
  return a1;
}
