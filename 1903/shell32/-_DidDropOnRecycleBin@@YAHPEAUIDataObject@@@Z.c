/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x1801D4D28
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CAAB0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x180027768 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  int Blob; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  Blob = DataObj_GetBlob(a1, word_18067B508, v5, 0x10u);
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
