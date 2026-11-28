/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x18018C58C
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801829B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x180174B94 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 */

__int64 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  int Blob; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  Blob = DataObj_GetBlob(a1, word_1805F9358, v5, 0x10u);
  v2 = 0;
  if ( Blob >= 0 )
  {
    v3 = v5[0] - *(_QWORD *)&CLSID_RecycleBin.Data1;
    if ( v5[0] == *(_QWORD *)&CLSID_RecycleBin.Data1 )
      v3 = v5[1] - *(_QWORD *)CLSID_RecycleBin.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
