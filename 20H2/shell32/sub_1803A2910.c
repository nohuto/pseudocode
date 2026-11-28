/*
 * XREFs of sub_1803A2910 @ 0x1803A2910
 * Callers:
 *     sub_18039FC80 @ 0x18039FC80 (sub_18039FC80.c)
 *     sub_1803A2380 @ 0x1803A2380 (sub_1803A2380.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1803A2910(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 result; // rax
  int v6; // edx
  int v7; // edx

  v4 = *(_DWORD *)(a2 + 60);
  if ( v4 == -1 )
  {
    result = *(unsigned int *)(a2 + 56);
    *(_DWORD *)(a1 + 72) = result;
    v6 = *(_DWORD *)(a2 + 56);
    if ( v6 != -1 )
    {
      result = sub_1800A0920(*(_QWORD *)(a1 + 56), v6);
      *(_DWORD *)(result + 60) = -1;
    }
  }
  else
  {
    result = sub_1800A0920(*(_QWORD *)(a1 + 56), v4);
    *(_DWORD *)(result + 56) = *(_DWORD *)(a2 + 56);
    v7 = *(_DWORD *)(a2 + 56);
    if ( v7 != -1 )
    {
      result = sub_1800A0920(*(_QWORD *)(a1 + 56), v7);
      *(_DWORD *)(result + 60) = *(_DWORD *)(a2 + 60);
    }
  }
  return result;
}
