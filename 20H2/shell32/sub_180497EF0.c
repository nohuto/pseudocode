/*
 * XREFs of sub_180497EF0 @ 0x180497EF0
 * Callers:
 *     sub_180496CE0 @ 0x180496CE0 (sub_180496CE0.c)
 *     sub_180496D60 @ 0x180496D60 (sub_180496D60.c)
 *     sub_180496FF0 @ 0x180496FF0 (sub_180496FF0.c)
 *     sub_1804970E0 @ 0x1804970E0 (sub_1804970E0.c)
 *     sub_180497190 @ 0x180497190 (sub_180497190.c)
 *     sub_1804977B0 @ 0x1804977B0 (sub_1804977B0.c)
 *     sub_180497810 @ 0x180497810 (sub_180497810.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804971C8 @ 0x1804971C8 (sub_1804971C8.c)
 *     sub_180497368 @ 0x180497368 (sub_180497368.c)
 */

__int64 __fastcall sub_180497EF0(__int64 a1)
{
  unsigned int v2; // esi
  DWORD TickCount; // eax
  __int64 v4; // r9
  DWORD v5; // r8d
  _DWORD *v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  DWORD v9; // eax

  v2 = 1;
  TickCount = GetTickCount();
  v4 = *(_QWORD *)(a1 + 576);
  v5 = *(_DWORD *)(v4 + 148);
  if ( v5 > TickCount || TickCount - v5 > 0x88B8 )
  {
    *(_DWORD *)(v4 + 148) = TickCount;
    v6 = sub_1801119B0(0x20uLL);
    v7 = (__int64)v6;
    if ( v6 )
    {
      v6[1] = 0;
      *((_QWORD *)v6 + 1) = 0LL;
      *v6 = 1;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      if ( (unsigned int)sub_1804971C8(v7, a1 + 52, *(_QWORD *)(a1 + 576)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v7);
        if ( QueueUserWorkItem(sub_180498050, (PVOID)v7, 0x10u) )
        {
          v2 = 0;
          v8 = 0;
          while ( 1 )
          {
            v9 = WaitForSingleObject(*(HANDLE *)(v7 + 8), 0x1F4u);
            if ( !v9 )
              break;
            if ( v9 != 258 )
              goto LABEL_15;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), -1, -1) )
            {
              *(_DWORD *)(a1 + 596) = 400;
LABEL_15:
              v8 = 2;
            }
            if ( ++v8 >= 2 )
              goto LABEL_19;
          }
          v2 = 1;
          goto LABEL_15;
        }
        sub_180497368((_QWORD *)v7);
      }
LABEL_19:
      sub_180497368((_QWORD *)v7);
    }
  }
  return v2;
}
