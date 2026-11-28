/*
 * XREFs of sub_1C000727C @ 0x1C000727C
 * Callers:
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0013970 @ 0x1C0013970 (sub_1C0013970.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C0022B58 @ 0x1C0022B58 (sub_1C0022B58.c)
 * Callees:
 *     sub_1C0005360 @ 0x1C0005360 (sub_1C0005360.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0020920 @ 0x1C0020920 (sub_1C0020920.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 */

LONG __fastcall sub_1C000727C(__int64 a1, char a2)
{
  struct _KMUTANT *v4; // rsi
  int v5; // edx
  int v6; // r8d
  int v7; // ecx
  LONG result; // eax
  __int64 v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+38h] [rbp-40h]

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v4 = (struct _KMUTANT *)(a1 + 904);
    sub_1C0020BA0((PVOID)(a1 + 904));
    sub_1C0005360(*(_QWORD *)(a1 + 1368), v5, v6, 0x38u, v9);
    if ( !a2 || _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
    {
      v7 = *(_DWORD *)(a1 + 856);
      if ( (unsigned int)(v7 - 2) <= 1 )
      {
        *(_DWORD *)(a1 + 856) = 1;
        v11 = 1;
        v10 = v7;
        sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x39u, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v10, v11);
        sub_1C0020920(a1, 0LL);
      }
    }
    return KeReleaseMutex(v4, 0);
  }
  return result;
}
