/*
 * XREFs of sub_18046A5B4 @ 0x18046A5B4
 * Callers:
 *     sub_180467540 @ 0x180467540 (sub_180467540.c)
 * Callees:
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 *     sub_18046C0AC @ 0x18046C0AC (sub_18046C0AC.c)
 *     sub_18046D0D0 @ 0x18046D0D0 (sub_18046D0D0.c)
 *     sub_18047078C @ 0x18047078C (sub_18047078C.c)
 *     sub_18047089C @ 0x18047089C (sub_18047089C.c)
 *     sub_180470920 @ 0x180470920 (sub_180470920.c)
 */

__int64 __fastcall sub_18046A5B4(__int64 a1, int a2, unsigned int a3, int a4, __int64 a5, __int64 a6)
{
  int v6; // r10d
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // r10d
  unsigned int v13; // r11d
  __int64 v14; // rax
  int v15; // esi
  const char *v16; // rax
  unsigned int v18; // [rsp+48h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(a1 + 504);
  if ( a2 == v6 && *(_BYTE *)(a1 + 508) )
  {
    v10 = sub_18046C0AC(56LL * a2 + a1 + 576, a3, &v18);
    if ( v10 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_18047089C(*((_QWORD *)off_1806D3008 + 2), v9, v11, v13, v12, v10);
    }
    else
    {
      v14 = sub_18046D0D0(a1, v18);
      v15 = v14;
      v10 = v14 == 0;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      {
        v16 = "yes";
        if ( v10 )
          v16 = "no";
        sub_180470920(
          *((_QWORD *)off_1806D3008 + 2),
          28,
          (_DWORD)off_1806D3008,
          v18,
          *(_DWORD *)(a1 + 504),
          (__int64)v16);
      }
      if ( !v10 )
        return (unsigned int)sub_18046B420(v15, a4, a5, a6, *(_QWORD *)(a1 + 512));
    }
  }
  else
  {
    v10 = 1;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_18047078C(*((_QWORD *)off_1806D3008 + 2), 30LL, a2, a3, v6, a2);
  }
  return v10;
}
