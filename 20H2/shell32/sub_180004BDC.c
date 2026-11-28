/*
 * XREFs of sub_180004BDC @ 0x180004BDC
 * Callers:
 *     sub_18000453C @ 0x18000453C (sub_18000453C.c)
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 * Callees:
 *     SHGetAttributesFromDataObject @ 0x180004C50 (SHGetAttributesFromDataObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180004BDC(__int64 a1, DWORD a2)
{
  DWORD v2; // eax
  IDataObject *v4; // rcx
  HRESULT v6; // ecx
  __int64 v8; // rcx
  __int64 v9; // rdx
  DWORD pdwAttributes; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *(IDataObject **)(a1 + 128);
  pdwAttributes = 0;
  if ( v4 )
  {
    v6 = SHGetAttributesFromDataObject(v4, a2, &pdwAttributes, 0LL);
    v2 = pdwAttributes;
  }
  else
  {
    v6 = 1;
  }
  if ( v6 == 1 )
  {
    v8 = *(_QWORD *)(a1 + 152);
    pdwAttributes = a2;
    if ( v8
      && (v9 = *(unsigned int *)(a1 + 232), (_DWORD)v9)
      && (*(int (__fastcall **)(__int64, __int64, _QWORD, DWORD *))(*(_QWORD *)v8 + 72LL))(
           v8,
           v9,
           *(_QWORD *)(a1 + 224),
           &pdwAttributes) >= 0 )
    {
      v2 = pdwAttributes;
    }
    else
    {
      v2 = 0;
    }
  }
  return a2 & v2;
}
