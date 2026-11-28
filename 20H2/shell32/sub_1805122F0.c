/*
 * XREFs of sub_1805122F0 @ 0x1805122F0
 * Callers:
 *     sub_180512540 @ 0x180512540 (sub_180512540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805122F0(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805CF230;
  *(_QWORD *)(a1 + 8) = off_1805C0EB0;
  *(_QWORD *)(a1 + 16) = off_1805C0E20;
  *(_QWORD *)(a1 + 24) = off_1805C0E40;
  *(_QWORD *)(a1 + 32) = off_1805C1060;
  *(_QWORD *)(a1 + 40) = off_1805C1098;
  *(_QWORD *)(a1 + 48) = off_1805C1040;
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  CoTaskMemFree(*(LPVOID *)(a1 + 152));
  CoTaskMemFree(*(LPVOID *)(a1 + 160));
  return sub_1803C20C0(a1);
}
