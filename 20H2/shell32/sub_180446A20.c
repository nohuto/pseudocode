/*
 * XREFs of sub_180446A20 @ 0x180446A20
 * Callers:
 *     sub_1804402B0 @ 0x1804402B0 (sub_1804402B0.c)
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 *     sub_180444200 @ 0x180444200 (sub_180444200.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

int __fastcall sub_180446A20(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx
  int result; // eax

  *(_QWORD *)(a1 + 148) = 0LL;
  *(_QWORD *)(a1 + 140) = 0LL;
  *(_BYTE *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  sub_180071A98((__int64 *)(a1 + 176));
  sub_180071A98((__int64 *)(a1 + 224));
  CoTaskMemFree(*(LPVOID *)(a1 + 232));
  v2 = *(void **)(a1 + 184);
  *(_QWORD *)(a1 + 232) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 240);
  *(_QWORD *)(a1 + 184) = 0LL;
  CoTaskMemFree(v3);
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_BYTE *)(a1 + 92) = 0;
  *(_BYTE *)(a1 + 136) = 0;
  v4 = *(char **)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = *(char **)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    result = CloseHandle(v5);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  return result;
}
