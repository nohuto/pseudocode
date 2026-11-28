/*
 * XREFs of sub_1800C98C0 @ 0x1800C98C0
 * Callers:
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     sub_1800CA204 @ 0x1800CA204 (sub_1800CA204.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1800C98C0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rbx
  unsigned int v7; // eax
  _DWORD *v8; // rcx
  _DWORD *v9; // rax

  *(_QWORD *)(a1 + 136) = &off_1805908E0;
  *(_QWORD *)(a1 + 144) = 0LL;
  v6 = (_QWORD *)(a1 + 192);
  sub_1800CA204(a1 + 192);
  *(_QWORD *)a1 = &off_18059DF70;
  *(_QWORD *)(a1 + 8) = off_18059DE20;
  *(_QWORD *)(a1 + 16) = off_18059DDE0;
  *(_QWORD *)(a1 + 24) = off_18059DCE8;
  *(_QWORD *)(a1 + 32) = off_18059DCC0;
  *(_QWORD *)(a1 + 40) = off_18059DC88;
  *(_QWORD *)(a1 + 48) = off_18059DC60;
  *(_QWORD *)(a1 + 56) = off_18059DC38;
  *(_QWORD *)(a1 + 64) = off_18059DC00;
  *(_QWORD *)(a1 + 72) = off_18059DBD8;
  *(_QWORD *)(a1 + 80) = off_18059DB90;
  *(_QWORD *)(a1 + 88) = off_18059DB60;
  *(_QWORD *)(a1 + 96) = off_18059DB40;
  *(_QWORD *)(a1 + 104) = off_18059DB20;
  *(_QWORD *)(a1 + 112) = off_18059DAF8;
  *(_QWORD *)(a1 + 120) = off_18059DAC8;
  *(_QWORD *)(a1 + 128) = off_18059DAA0;
  *(_QWORD *)(a1 + 136) = off_18059DA70;
  *(_QWORD *)(a1 + 152) = off_18059DA50;
  *(_QWORD *)(a1 + 160) = off_18059DA28;
  *(_QWORD *)(a1 + 168) = off_18059DA00;
  *(_QWORD *)(a1 + 176) = off_18059D9E0;
  *(_QWORD *)(a1 + 184) = off_18059D9B8;
  *v6 = off_18059D940;
  *(_QWORD *)(a1 + 200) = off_18059D920;
  *(_QWORD *)(a1 + 232) = off_18059D8C8;
  *(_QWORD *)(a1 + 240) = off_18059D8A8;
  *(_QWORD *)(a1 + 248) = off_18059D860;
  *(_QWORD *)(a1 + 256) = off_18059D830;
  *(_QWORD *)(a1 + 264) = off_18059D800;
  *(_QWORD *)(a1 + 272) = off_18059D7E0;
  *(_QWORD *)(a1 + 280) = off_18059D7C0;
  *(_QWORD *)(a1 + 288) = off_18059D790;
  *(_QWORD *)(a1 + 296) = off_18059D770;
  *(_QWORD *)(a1 + 304) = off_18059D750;
  *(_QWORD *)(a1 + 312) = off_18059D720;
  *(_QWORD *)(a1 + 320) = off_18059D700;
  *(_QWORD *)(a1 + 328) = off_18059D5F8;
  *(_QWORD *)(a1 + 336) = off_18059D5D8;
  *(_QWORD *)(a1 + 344) = off_18059D5B8;
  *(_QWORD *)(a1 + 352) = off_18059D588;
  *(_QWORD *)(a1 + 360) = off_18059D560;
  *(_QWORD *)(a1 + 368) = off_18059D540;
  *(_QWORD *)(a1 + 376) = off_18059D520;
  *(_QWORD *)(a1 + 384) = off_18059D500;
  *(_QWORD *)(a1 + 392) = off_18059D4D8;
  *(_QWORD *)(a1 + 400) = off_18059D478;
  *(_QWORD *)(a1 + 408) = off_18059D448;
  *(_DWORD *)(a1 + 452) = 1;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_QWORD *)(a1 + 840) = a2;
  *(_QWORD *)(a1 + 848) = 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 840))(*(_QWORD *)(a1 + 840), &unk_1805FCE68, a1 + 848);
  }
  *(_QWORD *)(a1 + 856) = 0LL;
  *(_BYTE *)(a1 + 1036) = 0;
  *(_DWORD *)(a1 + 1124) = 0;
  *(_QWORD *)(a1 + 1328) = 0LL;
  *(_QWORD *)(a1 + 1336) = 0LL;
  *(_QWORD *)(a1 + 1344) = 0LL;
  *(_QWORD *)(a1 + 1432) = 0LL;
  *(_QWORD *)(a1 + 1440) = 0LL;
  *(_QWORD *)(a1 + 1448) = 0LL;
  *(_QWORD *)(a1 + 1456) = 0LL;
  *(_QWORD *)(a1 + 1464) = 0LL;
  *(_BYTE *)(a1 + 1472) = 0;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 896) = 0LL;
  *(_QWORD *)(a1 + 968) = 0LL;
  *(_QWORD *)(a1 + 976) = 0LL;
  *(_QWORD *)(a1 + 984) = 0LL;
  *(_QWORD *)(a1 + 1016) = 0LL;
  *(_QWORD *)(a1 + 1024) = 0LL;
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1048) = 0LL;
  *(_QWORD *)(a1 + 1056) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_QWORD *)(a1 + 1080) = 0LL;
  *(_QWORD *)(a1 + 1088) = 0LL;
  *(_QWORD *)(a1 + 1104) = 0LL;
  *(_QWORD *)(a1 + 1208) = 0LL;
  *(_QWORD *)(a1 + 1216) = 0LL;
  *(_QWORD *)(a1 + 1232) = 0LL;
  *(_QWORD *)(a1 + 1240) = 0LL;
  *(_QWORD *)(a1 + 1288) = 0LL;
  *(_QWORD *)(a1 + 1352) = 0LL;
  *(_QWORD *)(a1 + 1408) = 0LL;
  *(_QWORD *)(a1 + 520) = a3;
  v7 = 0;
  v8 = (_DWORD *)(a1 + 816);
  do
  {
    *v8 = -1879048193;
    ++v7;
    ++v8;
  }
  while ( v7 < 2 );
  *(_DWORD *)(a1 + 824) = -1879048193;
  *(_DWORD *)(a1 + 828) = -1879048193;
  sub_180077F88();
  *(_DWORD *)(a1 + 908) = 1;
  *(_DWORD *)(a1 + 904) = 1;
  *(_DWORD *)(a1 + 1120) = 0;
  *(_DWORD *)(a1 + 1128) = -1;
  if ( !*(_BYTE *)(a1 + 744) )
  {
    v9 = sub_180069C30(16, 8);
    *(_QWORD *)(a1 + 752) = v9;
    if ( v9 )
    {
      InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 760));
      *(_BYTE *)(a1 + 744) = 1;
    }
  }
  *(_DWORD *)(a1 + 1312) = 0;
  *(_DWORD *)(a1 + 1248) = 0;
  *(_OWORD *)(a1 + 416) = xmmword_1805FCE58;
  *(_BYTE *)(a1 + 432) = 0;
  *(_DWORD *)(a1 + 1376) = 0;
  *(_DWORD *)(a1 + 1428) = 0;
  *(_BYTE *)(a1 + 1296) = 0;
  *(_WORD *)(a1 + 1424) = 0;
  return a1;
}
