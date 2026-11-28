/*
 * XREFs of ?RemoveAt@CDropFeedbackList@@UEAAJI@Z @ 0x180456E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CDropFeedbackList::RemoveAt(CDropFeedbackList *this, unsigned int uiIndex)
{
  __int64 v2; // rdi
  unsigned __int64 celem; // r8

  v2 = uiIndex;
  if ( uiIndex >= this->_rgItems._celem )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgItems._parray[uiIndex]);
  celem = this->_rgItems._celem;
  if ( v2 != celem - 1 )
    memmove(&this->_rgItems._parray[v2], &this->_rgItems._parray[v2 + 1], 8 * (celem - v2) - 8);
  --this->_rgItems._celem;
  return 0LL;
}
