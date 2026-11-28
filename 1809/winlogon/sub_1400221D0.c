/*
 * XREFs of sub_1400221D0 @ 0x1400221D0
 * Callers:
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 *     sub_14000DD4C @ 0x14000DD4C (sub_14000DD4C.c)
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14001A920 @ 0x14001A920 (sub_14001A920.c)
 *     sub_14001EA00 @ 0x14001EA00 (sub_14001EA00.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140021D80 @ 0x140021D80 (sub_140021D80.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     sub_140024B28 @ 0x140024B28 (sub_140024B28.c)
 *     sub_14002BFEC @ 0x14002BFEC (sub_14002BFEC.c)
 *     sub_1400322AC @ 0x1400322AC (sub_1400322AC.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140033024 @ 0x140033024 (sub_140033024.c)
 *     sub_140037144 @ 0x140037144 (sub_140037144.c)
 *     sub_140038EF4 @ 0x140038EF4 (sub_140038EF4.c)
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 *     sub_140053138 @ 0x140053138 (sub_140053138.c)
 *     sub_1400537BC @ 0x1400537BC (sub_1400537BC.c)
 *     sub_140053ACC @ 0x140053ACC (sub_140053ACC.c)
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 *     sub_140054518 @ 0x140054518 (sub_140054518.c)
 *     sub_14005A00C @ 0x14005A00C (sub_14005A00C.c)
 *     sub_140061E3C @ 0x140061E3C (sub_140061E3C.c)
 *     sub_1400622F0 @ 0x1400622F0 (sub_1400622F0.c)
 *     sub_140066050 @ 0x140066050 (sub_140066050.c)
 *     sub_1400677C4 @ 0x1400677C4 (sub_1400677C4.c)
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 *     sub_14006BBC8 @ 0x14006BBC8 (sub_14006BBC8.c)
 *     sub_14006C730 @ 0x14006C730 (sub_14006C730.c)
 *     sub_14006DA5C @ 0x14006DA5C (sub_14006DA5C.c)
 *     sub_140072CB4 @ 0x140072CB4 (sub_140072CB4.c)
 *     sub_140074B94 @ 0x140074B94 (sub_140074B94.c)
 *     sub_140076CF8 @ 0x140076CF8 (sub_140076CF8.c)
 *     sub_140079C20 @ 0x140079C20 (sub_140079C20.c)
 * Callees:
 *     <none>
 */

__int64 sub_1400221D0(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
{
  unsigned int v3; // edi
  int v5; // r9d
  unsigned __int64 v6; // rbx
  int v7; // eax
  __int64 result; // rax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = 0;
  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    result = (unsigned int)v5;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v6 = a2 - 1;
    v7 = vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v7 < 0 )
      goto LABEL_10;
    if ( v7 == v6 )
    {
      a1[v6] = 0;
      return 0LL;
    }
    if ( v7 > v6 )
    {
LABEL_10:
      a1[v6] = 0;
      return (unsigned int)-2147024774;
    }
    return v3;
  }
  return result;
}
