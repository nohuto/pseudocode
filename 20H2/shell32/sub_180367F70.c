/*
 * XREFs of sub_180367F70 @ 0x180367F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180367F70(__int64 a1, char *a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  *(_QWORD *)(a1 + 44) = *a5;
  return sub_180056860(a2, a3, (const char *)L"shell32.dll");
}
