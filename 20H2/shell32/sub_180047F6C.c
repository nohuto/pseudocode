/*
 * XREFs of sub_180047F6C @ 0x180047F6C
 * Callers:
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 * Callees:
 *     sub_18004C4BC @ 0x18004C4BC (sub_18004C4BC.c)
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18027E188 @ 0x18027E188 (sub_18027E188.c)
 */

__int64 (__fastcall **__fastcall sub_180047F6C(__int64 (__fastcall *a1)(), void *a2, void *a3, int a4))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 (__fastcall **v9)(); // rbx
  __int64 v10; // rax

  result = (__int64 (__fastcall **)())sub_18004C4BC();
  if ( result )
  {
    *((_DWORD *)result + 10) = 0;
  }
  else
  {
    result = (__int64 (__fastcall **)())sub_1801119B0(136LL, &unk_1806D9678);
    v9 = result;
    if ( result )
    {
      *result = 0LL;
      memset(result + 2, 0, 0x78uLL);
      result = off_18058B7D8;
      v9[2] = 0LL;
      *((_DWORD *)v9 + 6) = 0;
      v9[4] = 0LL;
      v9[5] = 0LL;
      *((_DWORD *)v9 + 12) = 0;
      v9[7] = 0LL;
      v9[8] = 0LL;
      v9[1] = (__int64 (__fastcall *)())off_18058B7D8;
      v9[9] = 0LL;
      *((_DWORD *)v9 + 20) = 0;
      v9[11] = 0LL;
      v9[12] = 0LL;
      v9[13] = 0LL;
      v9[14] = 0LL;
      v9[15] = 0LL;
      *((_DWORD *)v9 + 32) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      *((_DWORD *)v9 + 28) = a4;
      v9[7] = a1;
      *((_DWORD *)v9 + 11) = 1;
      *((_DWORD *)v9 + 20) = 20;
      v10 = sub_1800A86B0(21LL);
      v9[8] = (__int64 (__fastcall *)())v10;
      if ( !v10 )
        return (__int64 (__fastcall **)())sub_18027E188(v9);
      if ( (int)sub_1800D0680(a2) < 0 )
        return (__int64 (__fastcall **)())sub_18027E188(v9);
      if ( (int)sub_1800D0680(a3) < 0 )
        return (__int64 (__fastcall **)())sub_18027E188(v9);
      result = (__int64 (__fastcall **)())sub_180051E80(a1, v9);
      if ( !(_DWORD)result || v9 == (__int64 (__fastcall **)())-8LL )
        return (__int64 (__fastcall **)())sub_18027E188(v9);
    }
  }
  return result;
}
