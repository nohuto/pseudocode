/*
 * XREFs of sub_180253794 @ 0x180253794
 * Callers:
 *     sub_180250C40 @ 0x180250C40 (sub_180250C40.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180250AF0 @ 0x180250AF0 (sub_180250AF0.c)
 *     sub_180253A94 @ 0x180253A94 (sub_180253A94.c)
 *     sub_180253AC8 @ 0x180253AC8 (sub_180253AC8.c)
 *     sub_180253D3C @ 0x180253D3C (sub_180253D3C.c)
 *     sub_180253F1C @ 0x180253F1C (sub_180253F1C.c)
 */

void __fastcall sub_180253794(__int64 a1)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax

  *(_DWORD *)(a1 + 172) = sub_180250AF0(*(_QWORD *)(a1 + 160));
  v2 = sub_180253A94();
  *(_DWORD *)(a1 + 188) = sub_180003718(*(_QWORD *)(a1 + 160), v2, 0);
  v3 = sub_180253F1C();
  *(_DWORD *)(a1 + 184) = sub_180003718(*(_QWORD *)(a1 + 160), v3, 0);
  v4 = sub_180253AC8();
  *(_DWORD *)(a1 + 200) = sub_180003718(*(_QWORD *)(a1 + 160), v4, 0);
  v5 = sub_180253D3C();
  *(_DWORD *)(a1 + 196) = sub_180003718(*(_QWORD *)(a1 + 160), v5, 0);
  sub_180253500(a1);
}
