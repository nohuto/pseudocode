/*
 * XREFs of sub_1800042DC @ 0x1800042DC
 * Callers:
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 * Callees:
 *     sub_180003794 @ 0x180003794 (sub_180003794.c)
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 *     sub_1800044BC @ 0x1800044BC (sub_1800044BC.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800042DC(__int64 a1, PCWSTR *a2)
{
  int v3; // ebx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  void *v7; // rcx
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[256]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v11[264]; // [rsp+140h] [rbp+40h] BYREF

  v3 = sub_180003E20(a1 + 8, 33619975, 0LL, a2);
  if ( v3 < 0 )
  {
    pv[0] = 0LL;
    v3 = sub_180003794(a1, (__int64)pv);
    if ( v3 >= 0 )
    {
      sub_180056860(v10, 128LL, L"CLSID\\%s\\InProcServer32", pv[0]);
      if ( (int)sub_1800044BC(*(_QWORD *)(a1 + 176), (unsigned int)v10, 0, (unsigned int)v11, 260) < 0 )
      {
        sub_180056860(v10, 128LL, L"CLSID\\%s\\LocalServer32", pv[0]);
        v3 = sub_1800044BC(*(_QWORD *)(a1 + 176), (unsigned int)v10, 0, (unsigned int)v11, 260);
        if ( v3 < 0 )
          goto LABEL_7;
        v6 = -1LL;
        do
          ++v6;
        while ( v11[v6] );
      }
      else
      {
        v6 = -1LL;
        do
          ++v6;
        while ( v11[v6] );
      }
      v3 = sub_180062A10(v5, v4, (unsigned int)v11, v6);
    }
LABEL_7:
    v7 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v7);
  }
  return (unsigned int)v3;
}
