/*
 * XREFs of sub_180567880 @ 0x180567880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180568850 @ 0x180568850 (sub_180568850.c)
 *     sub_180568BE4 @ 0x180568BE4 (sub_180568BE4.c)
 *     sub_18056AC30 @ 0x18056AC30 (sub_18056AC30.c)
 *     sub_18056AF04 @ 0x18056AF04 (sub_18056AF04.c)
 */

__int64 __fastcall sub_180567880(__int64 a1, _DWORD *a2, char a3)
{
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  int v8; // edx
  int v9; // ecx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  if ( (int)sub_180568850(String1) >= 0 )
  {
    v6 = *(const WCHAR **)(a1 + 616);
    if ( (v6 || String1[0]) && CompareStringOrdinal(String1, -1, v6, -1, 1) != 2 )
    {
      sub_18056AF04(a1 + 16, 0LL);
      LOBYTE(v7) = 1;
      sub_18056AC30(a1 + 16, v7);
    }
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 616));
  *(_QWORD *)(a1 + 616) = 0LL;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180568BE4(v9, v8, (unsigned int)L"CSlideshowWorker::WallpaperChangedWorkItem", 0, *a2, a3);
  return 0LL;
}
