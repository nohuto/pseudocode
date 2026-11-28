/*
 * XREFs of sub_1800FC0DC @ 0x1800FC0DC
 * Callers:
 *     sub_1800FBCF4 @ 0x1800FBCF4 (sub_1800FBCF4.c)
 *     sub_180353300 @ 0x180353300 (sub_180353300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FC0DC(__int64 a1)
{
  __int64 v2; // rax

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_WORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 1;
  *(_OWORD *)(a1 + 192) = 0LL;
  *(_OWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  v2 = Global_WindowsStorage_Untyped_MountPoint(0LL);
  ++*(_DWORD *)(v2 + 1464);
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  return a1;
}
