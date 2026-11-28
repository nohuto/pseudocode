/*
 * XREFs of sub_1800ACA70 @ 0x1800ACA70
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800B9AD0 @ 0x1800B9AD0 (sub_1800B9AD0.c)
 * Callees:
 *     sub_1800ACB60 @ 0x1800ACB60 (sub_1800ACB60.c)
 *     sub_1800ACBE4 @ 0x1800ACBE4 (sub_1800ACBE4.c)
 *     sub_1800ACC94 @ 0x1800ACC94 (sub_1800ACC94.c)
 *     sub_1800ACECC @ 0x1800ACECC (sub_1800ACECC.c)
 *     sub_1800AD024 @ 0x1800AD024 (sub_1800AD024.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800ACA70(__int64 a1, __int64 a2)
{
  COLORREF SysColor; // eax
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+2Ch] [rbp-1Ch]

  if ( !*(_DWORD *)(a1 + 112) )
  {
    sub_1800AD024();
    sub_1800ACECC(a1);
    pvParam = 16;
    v6 = 0LL;
    v7 = 0;
    if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
      *(_DWORD *)(a1 + 104) = v6 & 1;
    SystemParametersInfoW(0x1022u, 0, (PVOID)(a1 + 108), 0);
    sub_1800ACC94(a1, a2);
    sub_1800ACBE4(a1, a2);
    sub_1800ACB60(a1);
    SysColor = GetSysColor(7);
    *(_QWORD *)(a1 + 64) = CreateSolidBrush(SysColor);
    *(_DWORD *)(a1 + 112) = 1;
  }
}
