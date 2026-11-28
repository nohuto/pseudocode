/*
 * XREFs of ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180422464
 * Callers:
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180420360 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1804182DC (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1804183BC (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckDecryptionUI(HWND *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  void *v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3 = 0;
  v7 = 0LL;
  v6 = 0;
  if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&v5, &v8) >= 0
    && v8
    && (unsigned int)CEfsUtil::SetPinOnFile((CEfsUtil *)&v5, this[103]) == -2147023673 )
  {
    v3 = -2144927744;
  }
  operator delete(v7);
  return v3;
}
