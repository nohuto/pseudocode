/*
 * XREFs of sub_180335B94 @ 0x180335B94
 * Callers:
 *     sub_18032F900 @ 0x18032F900 (sub_18032F900.c)
 *     sub_18032FEB0 @ 0x18032FEB0 (sub_18032FEB0.c)
 *     sub_180330E68 @ 0x180330E68 (sub_180330E68.c)
 *     sub_180332F00 @ 0x180332F00 (sub_180332F00.c)
 *     sub_1803340C8 @ 0x1803340C8 (sub_1803340C8.c)
 *     sub_180334C64 @ 0x180334C64 (sub_180334C64.c)
 *     sub_180334EA0 @ 0x180334EA0 (sub_180334EA0.c)
 *     sub_180335048 @ 0x180335048 (sub_180335048.c)
 *     sub_180335470 @ 0x180335470 (sub_180335470.c)
 *     sub_1803358DC @ 0x1803358DC (sub_1803358DC.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 *     sub_180335E9C @ 0x180335E9C (sub_180335E9C.c)
 * Callees:
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 */

__int64 __fastcall sub_180335B94(__int64 a1)
{
  int v2; // esi
  int WindowTextLengthW; // eax
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  v5 = *(_DWORD *)(a1 + 632);
  v6 = WindowTextLengthW + 1;
  if ( v6 <= v5 )
    goto LABEL_4;
  v5 = v6 + 64;
  v2 = sub_1800A6EE0(v4, 1u, v6 + 64, &v8);
  if ( v2 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 624));
    *(_QWORD *)(a1 + 624) = v8;
    *(_DWORD *)(a1 + 632) = v5;
LABEL_4:
    GetWindowTextW(*(HWND *)(a1 + 352), *(LPWSTR *)(a1 + 624), v5);
  }
  return (unsigned int)v2;
}
