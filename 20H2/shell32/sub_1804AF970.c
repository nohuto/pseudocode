/*
 * XREFs of sub_1804AF970 @ 0x1804AF970
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1800CCE24 @ 0x1800CCE24 (sub_1800CCE24.c)
 * Callees:
 *     sub_180087644 @ 0x180087644 (sub_180087644.c)
 *     sub_1800887C4 @ 0x1800887C4 (sub_1800887C4.c)
 *     sub_18009614C @ 0x18009614C (sub_18009614C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804AEE68 @ 0x1804AEE68 (sub_1804AEE68.c)
 *     sub_1804AF04C @ 0x1804AF04C (sub_1804AF04C.c)
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 */

int __fastcall sub_1804AF970(__int64 a1)
{
  char v2; // di
  int result; // eax
  __int64 v4; // rdx
  BOOL v5; // ecx
  int v6; // eax
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  *(_BYTE *)(a1 + 288) = sub_18009614C();
  pfEnabled = 0;
  v2 = sub_180087644();
  result = DwmIsCompositionEnabled(&pfEnabled);
  v5 = pfEnabled;
  if ( result < 0 )
    v5 = 0;
  pfEnabled = v5;
  if ( *(_DWORD *)(a1 + 696) )
    goto LABEL_11;
  if ( *(_BYTE *)(a1 + 287) )
  {
    result = sub_1804B00B8(a1, 0LL);
    v5 = pfEnabled;
  }
  if ( v2 && *(_DWORD *)(a1 + 664) )
  {
LABEL_11:
    LOBYTE(v4) = 1;
    result = sub_1804B00B8(a1, v4);
  }
  else if ( v5 )
  {
    result = sub_1804AEE68(a1, *(_BYTE *)(a1 + 700));
    if ( result >= 0 )
    {
      v6 = sub_1800887C4();
      result = sub_1804AF04C(a1, v6 == 0);
    }
  }
  *(_BYTE *)(a1 + 287) = v2;
  return result;
}
