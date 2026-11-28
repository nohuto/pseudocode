/*
 * XREFs of sub_1800B33A0 @ 0x1800B33A0
 * Callers:
 *     SHELL32_AddToFrontIconTable_0 @ 0x180033CD4 (SHELL32_AddToFrontIconTable_0.c)
 * Callees:
 *     sub_1800367CC @ 0x1800367CC (sub_1800367CC.c)
 *     sub_18008F790 @ 0x18008F790 (sub_18008F790.c)
 *     sub_1800B3474 @ 0x1800B3474 (sub_1800B3474.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B33A0(__int64 a1, __int64 a2, const WCHAR *a3, int a4, int a5, int a6)
{
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const WCHAR *v14; // rdi
  int v15; // ebx
  _BYTE v17[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(a1, &unk_180603888, a3, 1LL, v17);
  v10 = *(_DWORD *)(a2 + 8) & a5;
  v11 = sub_1800367CC((__int64 (__fastcall *)(__int64, WCHAR *))sub_18008F770, *(_QWORD *)(a1 + 56), a3);
  v14 = (const WCHAR *)v11;
  if ( v11 )
  {
    v15 = sub_1800B3474(a2, v11, a4, v10, a6);
    if ( v15 )
      sub_18008F790(*(__int64 **)(a1 + 56), v14, 2);
    if ( v15 >= 0 )
    {
      dword_1806D692C = 1;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(v12, &unk_1806038E8, v13, 1LL, v17);
  return (unsigned int)v15;
}
