/*
 * XREFs of ??_GCPublishMessageAsyncContext@@QAEPAXI@Z @ 0x69B891FA
 * Callers:
 *     ?_PublishMessageAsync@CWSDPublisher@@AAEJABU_GUID@@PAUIObjectCollection@@@Z @ 0x69B8FCA0 (-_PublishMessageAsync@CWSDPublisher@@AAEJABU_GUID@@PAUIObjectCollection@@@Z.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z @ 0x69B90D80 (-_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPublishMessageAsyncContext *__thiscall CPublishMessageAsyncContext::`scalar deleting destructor'(
        CPublishMessageAsyncContext *this,
        unsigned int a2)
{
  SafeRelease<ICapabilities>((int *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  operator delete(this);
  return this;
}
