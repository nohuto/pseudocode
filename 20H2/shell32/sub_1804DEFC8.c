/*
 * XREFs of sub_1804DEFC8 @ 0x1804DEFC8
 * Callers:
 *     sub_1804DCCEC @ 0x1804DCCEC (sub_1804DCCEC.c)
 * Callees:
 *     sub_1804DF3E0 @ 0x1804DF3E0 (sub_1804DF3E0.c)
 */

__int64 __fastcall sub_1804DEFC8(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int SystemMetrics; // eax
  int v6; // eax

  if ( *(_QWORD *)(a1 + 16) && a2 > 0 )
  {
    result = sub_1804DF3E0(a1, (unsigned int)(a2 - 1), a3);
    if ( (int)result < 0 )
    {
      result = 1LL;
      *(_OWORD *)a3 = 0LL;
    }
  }
  else
  {
    SystemMetrics = GetSystemMetrics(76);
    *(_DWORD *)(a3 + 8) = SystemMetrics;
    *(_DWORD *)a3 = SystemMetrics;
    v6 = GetSystemMetrics(77);
    *(_DWORD *)(a3 + 12) = v6;
    *(_DWORD *)(a3 + 4) = v6;
    *(_DWORD *)(a3 + 8) += GetSystemMetrics(78);
    *(_DWORD *)(a3 + 12) += GetSystemMetrics(79);
    return 0LL;
  }
  return result;
}
