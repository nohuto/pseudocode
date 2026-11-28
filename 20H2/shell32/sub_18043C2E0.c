/*
 * XREFs of sub_18043C2E0 @ 0x18043C2E0
 * Callers:
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18043C2E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 380) = 0LL;
  *(_DWORD *)(a1 + 388) = 0;
  *(_DWORD *)(a1 + 420) = -1;
  *(_QWORD *)(a1 + 392) = off_1805C7920;
  result = a1;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_DWORD *)(a1 + 416) = 2;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_DWORD *)(a1 + 440) = 0;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_DWORD *)(a1 + 344) = 1001;
  *(_QWORD *)(a1 + 348) = 49895LL;
  *(_DWORD *)(a1 + 356) = 1002;
  *(_QWORD *)(a1 + 360) = 49894LL;
  *(_DWORD *)(a1 + 368) = 1000;
  *(_QWORD *)(a1 + 372) = 49896LL;
  return result;
}
