/*
 * XREFs of sub_180087470 @ 0x180087470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180085020 @ 0x180085020 (sub_180085020.c)
 *     sub_1800874F0 @ 0x1800874F0 (sub_1800874F0.c)
 *     sub_180087540 @ 0x180087540 (sub_180087540.c)
 */

__int64 __fastcall sub_180087470(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0xA8uLL);
  if ( v5 )
    v6 = (volatile signed __int32 *)sub_180087540(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = sub_1800874F0(v6, a2, a3);
    sub_180085020(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
