/*
 * XREFs of ?AddRef@CFileSavePickerUI@@UEAAKXZ @ 0x18009A9F0
 * Callers:
 *     ?AddRef@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800CC340 (-AddRef@CPickerClosingEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CFileSavePickerUI@@WCA@EAAKXZ @ 0x1800D6160 (-AddRef@CFileSavePickerUI@@WCA@EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x1800D6170 (-AddRef@CFileOpenPickerUI@@WCI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801142C8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CFileSavePickerUI::AddRef(CFileSavePickerUI *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 3);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
