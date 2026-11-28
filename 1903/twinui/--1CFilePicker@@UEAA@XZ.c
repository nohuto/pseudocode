/*
 * XREFs of ??1CFilePicker@@UEAA@XZ @ 0x18033DD64
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18033DC54 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFi.c)
 *     ??_GCFilePicker@@UEAAPEAXI@Z @ 0x18033E5C0 (--_GCFilePicker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ @ 0x18033DCF0 (--1CCallerInformation@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18033EC5C (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePicker::~CFilePicker(CFilePicker *this)
{
  CCallerInformation::~CCallerInformation(&this->_callerInformation);
  CPickerParameters::Clear(&this->_params);
  CThreadRefTaker::~CThreadRefTaker(this);
}
