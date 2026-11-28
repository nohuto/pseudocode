/*
 * XREFs of sub_180257CF0 @ 0x180257CF0
 * Callers:
 *     sub_1804FD140 @ 0x1804FD140 (sub_1804FD140.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F00A8 @ 0x1801F00A8 (sub_1801F00A8.c)
 */

__int64 __fastcall sub_180257CF0(__int64 a1, __int64 a2)
{
  int inited; // ebx
  __int64 v4; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF
  IID clsid; // [rsp+40h] [rbp-28h] BYREF

  inited = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 176LL))(
             a2,
             &stru_1805F69D8,
             &v4);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    inited = sub_1801F00A8((__int64)&clsid);
    if ( inited >= 0 )
    {
      inited = InitPropVariantFromCLSID(&clsid, &ppropvar);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v4 + 32LL))(
                   v4,
                   L"MachineGUID",
                   &ppropvar);
        PropVariantClear(&ppropvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)inited;
}
