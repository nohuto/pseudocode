/*
 * XREFs of sub_1803C8510 @ 0x1803C8510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C8510(__int64 a1, GUID *a2, DWORD a3, _DWORD *a4)
{
  HRESULT v5; // ebx
  void *v7; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-30h] BYREF
  PROPERTYKEY v9; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0;
  v9.fmtid = *a2;
  v9.pid = a3;
  v5 = PSGetPropertyDescription(&v9, &stru_1805F6C38, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v7 + 72LL))(v7, v8);
    if ( v5 >= 0 && (v8[0] & 2) != 0 )
      *a4 |= 1u;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
