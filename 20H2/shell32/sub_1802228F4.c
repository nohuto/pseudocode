/*
 * XREFs of sub_1802228F4 @ 0x1802228F4
 * Callers:
 *     sub_1802219E0 @ 0x1802219E0 (sub_1802219E0.c)
 * Callees:
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 *     sub_1802227E8 @ 0x1802227E8 (sub_1802227E8.c)
 */

int __fastcall sub_1802228F4(__int64 a1, unsigned __int64 a2, WCHAR *a3)
{
  WCHAR *v3; // r10
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  unsigned int v7; // r8d
  __int64 v8; // r9
  unsigned int v9; // ebx
  unsigned int v10; // edx
  unsigned int v11; // r11d
  UINT v12; // ecx
  UINT v13; // ecx
  WCHAR *v14; // rdx

  v3 = a3;
  *a3 = 0;
  if ( a2 >= 0x1388 )
  {
    v5 = sub_1802227E8(a1, a2);
    v4 = (v6 + v5 - (v5 >> 1) - 1 - (v6 + v5 - (v5 >> 1) - 1) % v5) / 0x3E8;
  }
  else
  {
    LODWORD(v4) = 5;
  }
  v7 = (unsigned int)v4 / 0x3C;
  v8 = (unsigned int)v4 / 0x3C / 0x3C;
  v9 = (unsigned int)v8 / 0x18;
  v10 = (unsigned int)v4 / 0x3C % 0x3C;
  v11 = (unsigned int)v4 % 0x3C;
  if ( (unsigned int)v8 / 0x18 > 1 )
  {
    v8 = v9;
    v12 = 28874;
LABEL_27:
    v14 = v3;
    return sub_180215AD0(v12, v14, 0xAAu, v8);
  }
  if ( v9 == 1 )
  {
    v8 = 1LL;
    v12 = 28873;
    goto LABEL_27;
  }
  if ( (unsigned int)v8 > 1 )
  {
    if ( !v10 )
    {
      v12 = 28876;
      goto LABEL_27;
    }
    v13 = 28877;
    goto LABEL_11;
  }
  if ( (_DWORD)v8 == 1 )
  {
    if ( !v10 )
      return sub_180215AD0(0x70CBu, v3, 0xAAu);
    v13 = 28878;
LABEL_11:
    v14 = v3;
    return sub_180215AD0(v13, v14, 0xAAu);
  }
  if ( v7 <= 1 )
  {
    if ( v7 != 1 )
    {
      v8 = (unsigned int)v4;
      v12 = 28882;
      goto LABEL_27;
    }
    v14 = v3;
    if ( v11 )
    {
      v13 = 28881;
      return sub_180215AD0(v13, v14, 0xAAu);
    }
    v8 = 60LL;
    v12 = 28882;
  }
  else
  {
    v8 = v7;
    v14 = v3;
    if ( v11 )
    {
      v13 = 28880;
      return sub_180215AD0(v13, v14, 0xAAu);
    }
    v12 = 28879;
  }
  return sub_180215AD0(v12, v14, 0xAAu, v8);
}
