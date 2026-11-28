/*
 * XREFs of sub_1803513B0 @ 0x1803513B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803513B0(__int64 a1)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rdx
  DWORD pcbData[4]; // [rsp+40h] [rbp-C8h] BYREF
  _WORD pvData[80]; // [rsp+50h] [rbp-B8h] BYREF

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1) )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 400LL))(a1) )
    {
      v2 = 128;
      v3 = L"AudioCD\\shell";
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 416LL))(a1) )
        goto LABEL_10;
      v2 = 0x4000;
      v3 = L"DVD\\shell";
    }
    pcbData[0] = 160;
    pvData[0] = 0;
    if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, v3, 0LL, 2, 0LL, pvData, pcbData) && pvData[0] )
      v2 |= 0x100u;
  }
  else
  {
    v2 = 1024;
  }
LABEL_10:
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 536LL))(a1) )
    v2 |= 0x140u;
  return v2;
}
