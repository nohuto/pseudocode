/*
 * XREFs of sub_1803E96F0 @ 0x1803E96F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803ECE68 @ 0x1803ECE68 (sub_1803ECE68.c)
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 *     sub_1803EE0F0 @ 0x1803EE0F0 (sub_1803EE0F0.c)
 */

__int64 __fastcall sub_1803E96F0(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v9; // edi
  _BYTE v11[16]; // [rsp+30h] [rbp-48h] BYREF

  v9 = -2147024809;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621570, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  *(_DWORD *)(a1 + 176) = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      v9 = sub_1803EE0F0(a1, a2);
      if ( v9 >= 0 )
      {
        v9 = sub_1803ECFF0();
        if ( v9 >= 0 )
        {
          sub_1800F5B38(
            qword_1806D7E00,
            (LPCWSTR)*(unsigned __int16 *)(a1 + 276),
            *(HWND *)(a1 + 104),
            (DLGPROC)sub_1803B61D0,
            a1 + 8);
          *a3 = *(_DWORD *)(a1 + 120);
          if ( a4 )
            *a4 = *(_DWORD *)(a1 + 124);
        }
        sub_1803ECE68(a1);
      }
    }
  }
  *a5 = *(_DWORD *)(a1 + 176);
  return (unsigned int)v9;
}
