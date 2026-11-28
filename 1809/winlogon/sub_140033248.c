/*
 * XREFs of sub_140033248 @ 0x140033248
 * Callers:
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033350 @ 0x140033350 (sub_140033350.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140033248(int a1, __int64 a2, int a3, int a4)
{
  ULONG v7; // ebx
  _DWORD *v8; // rdi
  int v9; // eax
  unsigned int v10; // edi
  LPVOID v12; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  v8 = (_DWORD *)sub_140033404(8LL);
  v12 = v8;
  if ( v8 )
  {
    *v8 = (a1 != 0) + 2;
    v8[1] = 3;
    if ( GetKeyState(17) < 0 )
      v8[1] |= 0x80000000;
    if ( a3 )
      v8[1] |= 8u;
    if ( a4 )
    {
      v9 = TpSimpleTryPost(sub_140033350, v8, 0LL);
      v10 = v9;
      if ( v9 < 0 )
      {
        v7 = RtlNtStatusToDosError(v9);
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_1400922E0, v10);
        }
        sub_140009138(&v12);
      }
    }
    else
    {
      sub_140033350(0LL, v8);
    }
  }
  else
  {
    return 14;
  }
  return v7;
}
