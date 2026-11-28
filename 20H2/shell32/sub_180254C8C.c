/*
 * XREFs of sub_180254C8C @ 0x180254C8C
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180254E60 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180254C8C(__int64 a1, int *a2)
{
  int v4; // ebx
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+30h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+38h] [rbp-30h] BYREF

  v4 = 32;
  SHGetSetSettings(&v8, 0x1000000u, 0);
  if ( (*((_BYTE *)&v8 + 28) & 0x10) != 0 )
  {
    v4 = 33;
  }
  else if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147844096LL, &pv) >= 0 )
    {
      if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pv) )
        v4 = 36;
      CoTaskMemFree(pv);
    }
    if ( (v4 & 4) == 0
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v5 + 48LL))(v5, 0x4000LL, &v7) >= 0
      && (v7 & 0x4000) != 0 )
    {
      v4 |= 4u;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *a2 = v4;
}
