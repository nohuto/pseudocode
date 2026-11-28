/*
 * XREFs of sub_18033A3F0 @ 0x18033A3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180338200 @ 0x180338200 (sub_180338200.c)
 */

__int64 __fastcall sub_18033A3F0(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  int v5; // edx

  v3 = *(_QWORD *)(a3 + 48);
  v4 = 0;
  if ( v3 )
  {
    if ( a2 )
    {
      v5 = a2 - 1;
      if ( v5 )
        return v5 == 1;
      else
        sub_180338200(*(volatile signed __int32 **)(a3 + 48));
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 40));
    }
  }
  return v4;
}
