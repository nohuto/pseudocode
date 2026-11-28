/*
 * XREFs of sub_1803986D0 @ 0x1803986D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_180392030 @ 0x180392030 (sub_180392030.c)
 *     sub_180393FBC @ 0x180393FBC (sub_180393FBC.c)
 */

void __fastcall sub_1803986D0(__int64 *a1, HKEY a2, const wchar_t *a3, __int64 a4)
{
  wchar_t *v8; // rdi
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 )
  {
    if ( *a3 )
    {
      v8 = wcschr(a3, 0x5Fu);
      if ( v8 )
      {
        if ( (int)sub_1800AA85C(a2, 0LL, a3, 2u, &pv) < 0 )
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
            sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 12), 0x77u, (__int64)&unk_180638AE0, v8);
        }
        else
        {
          if ( (int)sub_180392030(a1, 0LL, (__int16 *)pv, &v10) < 0 )
          {
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
              sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 12), 0x76u, (__int64)&unk_180638AE0, v8);
          }
          else
          {
            sub_180393FBC(a4, (__int64)a1, v10, v8);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
}
