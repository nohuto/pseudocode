/*
 * XREFs of sub_18046AEC8 @ 0x18046AEC8
 * Callers:
 *     sub_1804676F4 @ 0x1804676F4 (sub_1804676F4.c)
 * Callees:
 *     sub_18046AE30 @ 0x18046AE30 (sub_18046AE30.c)
 *     sub_18046C0AC @ 0x18046C0AC (sub_18046C0AC.c)
 *     sub_18046D0D0 @ 0x18046D0D0 (sub_18046D0D0.c)
 *     sub_18047080C @ 0x18047080C (sub_18047080C.c)
 *     sub_180470920 @ 0x180470920 (sub_180470920.c)
 */

__int64 __fastcall sub_18046AEC8(__int64 a1, int a2, __int64 a3, int a4, struct DirectUI::Value *a5)
{
  int v5; // r11d
  unsigned int v7; // esi
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r10
  int v11; // r11d
  __int64 v12; // rsi
  const char *v13; // rax
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  v5 = *(_DWORD *)(a1 + 504);
  v7 = a3;
  if ( a2 == v5 && *(_BYTE *)(a1 + 508) )
  {
    v8 = sub_18046C0AC(56LL * a2 + a1 + 576, (unsigned int)a3, &v15);
    if ( v8 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_18047080C(*((_QWORD *)off_1806D3008 + 2), 35LL, v9, v7, a4, v11, v8);
    }
    else
    {
      v12 = sub_18046D0D0(v10, v15);
      v8 = v12 == 0;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      {
        v13 = "yes";
        if ( !v12 )
          v13 = "no";
        sub_180470920(*((_QWORD *)off_1806D3008 + 2), 34, (_DWORD)off_1806D3008, v15, a4, (__int64)v13);
      }
      if ( v12 )
        return (unsigned int)sub_18046AE30(v12, a4, a5);
    }
  }
  else
  {
    v8 = 1;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_18047080C(*((_QWORD *)off_1806D3008 + 2), 36LL, a3, (unsigned int)a3, a4, v5, a2);
  }
  return v8;
}
