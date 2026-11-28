/*
 * XREFs of sub_140060A60 @ 0x140060A60
 * Callers:
 *     sub_14005D530 @ 0x14005D530 (sub_14005D530.c)
 *     sub_140063D50 @ 0x140063D50 (sub_140063D50.c)
 *     sub_140063E10 @ 0x140063E10 (sub_140063E10.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_14006BBC8 @ 0x14006BBC8 (sub_14006BBC8.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 */

__int64 __fastcall sub_140060A60(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  void *v4; // r14
  void *v5; // rax
  void *v6; // rbx
  const WCHAR *v7; // rcx
  DWORD LastError; // eax
  const WCHAR *v9; // rcx
  __int128 v11; // [rsp+40h] [rbp-68h] BYREF
  __int64 v12; // [rsp+50h] [rbp-58h]
  __int128 v13; // [rsp+60h] [rbp-48h] BYREF
  __int64 v14; // [rsp+70h] [rbp-38h]
  LPVOID v15; // [rsp+B0h] [rbp+8h] BYREF
  int v16; // [rsp+B8h] [rbp+10h] BYREF
  LPVOID v17; // [rsp+C0h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v16 = 0;
  v17 = 0LL;
  v15 = 0LL;
  if ( a2 )
    v3 = *(_QWORD *)(v2 + 32);
  else
    v3 = *(_QWORD *)(v2 + 24);
  v4 = sub_14001A220(0x3E8u, v3);
  v17 = v4;
  v5 = (void *)sub_14006BBC8(*(_QWORD *)(v2 + 24));
  v6 = v5;
  v15 = v5;
  if ( v5 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 0x49u, (__int64)&unk_14008B0A0, (const char *)v5);
    }
    v11 = 0uLL;
    v12 = 0LL;
    sub_140012EF4(0x1D4C0u, (__int64)&v11);
    v7 = &pPassword;
    if ( v4 )
      v7 = (const WCHAR *)v4;
    sub_1400736E4(v7, v6, 0LL, &v16);
    sub_140012DCC();
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x4Au, (__int64)&unk_14008B0A0, LastError);
    }
    v6 = sub_14001A220(0x7EFu, v3);
    v15 = v6;
    if ( v6 )
    {
      v13 = 0uLL;
      v14 = 0LL;
      sub_140012EF4(0x1D4C0u, (__int64)&v13);
      v9 = &pPassword;
      if ( v4 )
        v9 = (const WCHAR *)v4;
      sub_1400736E4(v9, v6, 16LL, &v16);
      sub_140012DCC();
      v16 = 0;
    }
  }
  if ( v4 )
    sub_140009138(&v17);
  if ( v6 )
    sub_140009138(&v15);
  return sub_140012CF0();
}
