/*
 * XREFs of sub_180491B30 @ 0x180491B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180491E38 @ 0x180491E38 (sub_180491E38.c)
 */

__int64 __fastcall sub_180491B30(__int64 a1, IUnknown *a2)
{
  HRESULT v3; // ebx
  void *ppvObject; // [rsp+30h] [rbp-28h] BYREF
  IXmlReaderInput *v6; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v3 = CreateXmlReaderInputWithEncodingName(a2, 0LL, &pszStart, 1, &pszStart, &v6);
  if ( v3 >= 0 )
  {
    v3 = CreateXmlReader(&stru_1805F5960, &ppvObject, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 - 8) + 56LL))(a1 - 8, &v7);
        if ( v3 >= 0 )
          v3 = sub_180491E38((int)ppvObject);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IXmlReaderInput *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v3;
}
