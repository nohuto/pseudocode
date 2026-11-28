/*
 * XREFs of sub_18056AF04 @ 0x18056AF04
 * Callers:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_180566CD0 @ 0x180566CD0 (sub_180566CD0.c)
 *     sub_180567880 @ 0x180567880 (sub_180567880.c)
 *     sub_18056872C @ 0x18056872C (sub_18056872C.c)
 * Callees:
 *     sub_180569124 @ 0x180569124 (sub_180569124.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 */

_BOOL8 __fastcall sub_18056AF04(__int64 a1, volatile signed __int32 *a2)
{
  bool v2; // si
  void *v5; // rcx
  volatile signed __int32 *v6; // rdx
  char v7; // al
  unsigned int v8; // ecx
  _BOOL8 result; // rax

  v2 = 0;
  v5 = *(void **)(a1 + 16);
  if ( (v5 != 0LL) != (a2 != 0LL) )
  {
    v2 = 1;
LABEL_7:
    if ( v5 )
      sub_180569434(v5);
    if ( a2 )
      _InterlockedIncrement(a2);
    *(_DWORD *)(a1 + 28) |= 4u;
    v6 = a2;
    *(_QWORD *)(a1 + 16) = a2;
    goto LABEL_12;
  }
  v6 = (volatile signed __int32 *)v5;
  if ( v5 && a2 )
  {
    v7 = sub_180569124((__int64)v5, (__int64)a2);
    v5 = *(void **)(a1 + 16);
    v6 = (volatile signed __int32 *)v5;
    v2 = v7 == 0;
  }
  if ( v2 )
    goto LABEL_7;
LABEL_12:
  v8 = *(_DWORD *)(a1 + 24) | 4;
  if ( !v6 )
    v8 = *(_DWORD *)(a1 + 24) & 0xFFFFFFFB;
  result = !v2;
  *(_DWORD *)(a1 + 24) = v8;
  return result;
}
