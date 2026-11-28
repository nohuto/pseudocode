/*
 * XREFs of sub_1800E0DC0 @ 0x1800E0DC0
 * Callers:
 *     sub_1800E17B4 @ 0x1800E17B4 (sub_1800E17B4.c)
 *     sub_1803B8A80 @ 0x1803B8A80 (sub_1803B8A80.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E0DC0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int (__fastcall *a4)(_QWORD, __int64, __int64),
        __int64 a5)
{
  LPVOID v5; // rcx
  int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rax

  v5 = qword_1806D9600;
  if ( qword_1806D9600 )
    v7 = *(_DWORD *)qword_1806D9600;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v9 = sub_1800A0920((__int64)v5, v8);
    if ( !a4(0LL, v9, a5) )
      break;
    if ( (int)++v8 >= v7 )
      return 0xFFFFFFFFLL;
    v5 = qword_1806D9600;
  }
  return v8;
}
