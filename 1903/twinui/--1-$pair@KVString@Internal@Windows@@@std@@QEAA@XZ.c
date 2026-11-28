/*
 * XREFs of ??1?$pair@KVString@Internal@Windows@@@std@@QEAA@XZ @ 0x18017EC60
 * Callers:
 *     _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::dtor$2 @ 0x180182232 (_BroadcastDVRComponent--GetNonServiceProcessListAndIds_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned long,Windows::Internal::String>::~pair<unsigned long,Windows::Internal::String>(
        std::pair<unsigned long,Windows::Internal::String> *this)
{
  HSTRING__ *hstring; // rcx

  hstring = this->second._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
}
