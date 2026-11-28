/*
 * XREFs of sub_1804EBC2C @ 0x1804EBC2C
 * Callers:
 *     sub_1804EB8E8 @ 0x1804EB8E8 (sub_1804EB8E8.c)
 * Callees:
 *     sub_1804EBCAC @ 0x1804EBCAC (sub_1804EBCAC.c)
 *     sub_180557B4C @ 0x180557B4C (sub_180557B4C.c)
 */

LONG_PTR __fastcall sub_1804EBC2C(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v2; // rdi
  int v3; // ecx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (_DWORD *)(a1 + 8);
  do
  {
    if ( (int)sub_180557B4C(v1, &v5) >= 0 )
      sub_1804EBCAC(v3, *(_QWORD *)(v5 + 8), *(_QWORD *)(v5 + 16), *v2, v1);
    ++v1;
    ++v2;
  }
  while ( v1 < 6 );
  SHCORE_131(1LL);
  return SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"SearchOptions");
}
