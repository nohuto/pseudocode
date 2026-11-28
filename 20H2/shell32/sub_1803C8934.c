/*
 * XREFs of sub_1803C8934 @ 0x1803C8934
 * Callers:
 *     sub_1803CC1D0 @ 0x1803CC1D0 (sub_1803CC1D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C8934(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)a1 = &off_1805C15E8;
  *(_QWORD *)(a1 + 8) = off_1805C1500;
  *(_QWORD *)(a1 + 16) = off_1805C1540;
  *(_QWORD *)(a1 + 24) = off_1805C1360;
  *(_QWORD *)(a1 + 32) = off_1805C1408;
  *(_QWORD *)(a1 + 40) = off_1805C1310;
  *(_QWORD *)(a1 + 48) = off_1805C1338;
  *(_QWORD *)(a1 + 56) = off_1805C1290;
  *(_QWORD *)(a1 + 64) = off_1805C12D8;
  *(_QWORD *)(a1 + 72) = off_1805C1250;
  *(_QWORD *)(a1 + 80) = off_1805C1270;
  *(_QWORD *)(a1 + 88) = off_1805C14B8;
  *(_QWORD *)(a1 + 96) = off_1805C14E0;
  *(_QWORD *)(a1 + 104) = off_1805C1470;
  *(_QWORD *)(a1 + 112) = off_1805C1498;
  *(_QWORD *)(a1 + 120) = off_1805C1450;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 16;
  *(_DWORD *)(a1 + 232) = 0;
  result = a1;
  *(CLSID *)(a1 + 216) = CLSID_FolderShortcut;
  return result;
}
