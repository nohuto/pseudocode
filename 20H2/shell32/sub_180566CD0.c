/*
 * XREFs of sub_180566CD0 @ 0x180566CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180568BE4 @ 0x180568BE4 (sub_180568BE4.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_18056AC30 @ 0x18056AC30 (sub_18056AC30.c)
 *     sub_18056AF04 @ 0x18056AF04 (sub_18056AF04.c)
 */

__int64 __fastcall sub_180566CD0(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v5; // rdx
  int v6; // edx
  int v7; // ecx
  _DWORD v9[4]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  int v13; // [rsp+50h] [rbp-20h]
  LPARAM lParam[2]; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0;
  v9[1] = 0;
  lpMem = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  *(_BYTE *)(a1 + 592) = 1;
  v9[0] = 1800000;
  v9[2] = 1000;
  if ( (int)sub_180065908(v9, 0) >= 0 )
  {
    sub_18056AF04(v9, 0LL);
    LOBYTE(v5) = 1;
    v12 = 4;
    sub_18056AC30(v9, v5);
  }
  lParam[1] = 0LL;
  lParam[0] = 1LL;
  EnumWindows(sub_18056B4A0, (LPARAM)lParam);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180568BE4(v7, v6, (unsigned int)L"CSlideshowWorker::KillDisabledSlideshowWorkItem", 0, *a2, a3);
  if ( lpMem )
    sub_180569434(lpMem);
  return 0LL;
}
