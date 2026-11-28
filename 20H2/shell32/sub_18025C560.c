/*
 * XREFs of sub_18025C560 @ 0x18025C560
 * Callers:
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18024FC04 @ 0x18024FC04 (sub_18024FC04.c)
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 *     sub_18025C7B8 @ 0x18025C7B8 (sub_18025C7B8.c)
 */

__int64 __fastcall sub_18025C560(void **ppv)
{
  int StringW; // edi
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rbx
  _OWORD *v7; // rdx
  int v9[2]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-228h] BYREF

  *ppv = 0LL;
  StringW = LoadStringW(hInstance, 0x1506u, Buffer, 260);
  if ( StringW >= 0 )
  {
    StringW = LoadStringW(hInstance, 0x1507u, v10, 260);
    if ( StringW >= 0 )
    {
      StringW = sub_18024FC04(Buffer, 0LL, v10, (char ***)v9);
      if ( StringW >= 0 )
      {
        v6 = *(_QWORD *)v9;
        v7 = *(_OWORD **)v9;
        *(_QWORD *)(*(_QWORD *)v9 + 32LL) = &sub_18025FA30;
        *v7 = xmmword_1806011D0;
        StringW = sub_18025C7B8(v3, (int)v7, v4, v5, ppv);
        sub_180250104(v6);
      }
    }
  }
  return (unsigned int)StringW;
}
