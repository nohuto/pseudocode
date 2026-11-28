/*
 * XREFs of ??1EVENT_SINK_ENTRY@CEventSinkContainer@@QAE@XZ @ 0x69AB2DA1
 * Callers:
 *     ?AddSink@CEventSinkContainer@@QAEJPAUIUnknown@@PAK@Z @ 0x69AB2FC3 (-AddSink@CEventSinkContainer@@QAEJPAUIUnknown@@PAK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CEventSinkContainer::EVENT_SINK_ENTRY::~EVENT_SINK_ENTRY(CSafeServiceSite **this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 1);
}
