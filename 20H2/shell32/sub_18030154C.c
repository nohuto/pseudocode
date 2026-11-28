/*
 * XREFs of sub_18030154C @ 0x18030154C
 * Callers:
 *     sub_180319760 @ 0x180319760 (sub_180319760.c)
 * Callees:
 *     sub_180078858 @ 0x180078858 (sub_180078858.c)
 *     sub_18011C478 @ 0x18011C478 (sub_18011C478.c)
 *     sub_180301344 @ 0x180301344 (sub_180301344.c)
 *     sub_18030545C @ 0x18030545C (sub_18030545C.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18030154C(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdx
  int v4; // esi

  v2 = sub_18011C478();
  sub_180301344((_DWORD *)(a1 + 120), v3, v2 == 0 ? 2 : 0);
  DirectUI::NativeHWNDHost::NativeHWNDHost((DirectUI::NativeHWNDHost *)a1);
  *(_QWORD *)(a1 + 80) = off_1805B16A8;
  *(_QWORD *)(a1 + 88) = &off_1805A8EC0;
  *(_QWORD *)(a1 + 96) = 0LL;
  SHGetThreadRef((IUnknown **)(a1 + 96));
  *(_QWORD *)a1 = &off_1805BAB50;
  *(_QWORD *)(a1 + 48) = off_1805BAB68;
  *(_QWORD *)(a1 + 56) = off_1805BAB98;
  *(_QWORD *)(a1 + 64) = off_1805BABB8;
  *(_QWORD *)(a1 + 72) = off_1805BAA58;
  *(_QWORD *)(a1 + 80) = off_1805BAA80;
  *(_QWORD *)(a1 + 88) = off_1805BAAB0;
  *(_QWORD *)(a1 + 104) = off_1805BAAB8;
  *(_QWORD *)(a1 + 112) = off_1805BAB20;
  *(_DWORD *)(a1 + 136) = 1;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 216) = 1;
  *(_DWORD *)(a1 + 220) = 1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_DWORD *)(a1 + 240) = 0;
  *(_WORD *)(a1 + 244) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 260) = 2LL;
  *(_QWORD *)(a1 + 268) = 0LL;
  *(_QWORD *)(a1 + 276) = 0LL;
  *(_QWORD *)(a1 + 284) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_BYTE *)(a1 + 312) = 1;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_BYTE *)(a1 + 376) = 1;
  v4 = CvInitialize();
  if ( v4 < 0 )
    CvUninitialize();
  *(_DWORD *)(a1 + 132) = v4;
  sub_180078858((_QWORD *)(a1 + 208), 8);
  byte_1806DB8A8 = sub_18030545C();
  return a1;
}
