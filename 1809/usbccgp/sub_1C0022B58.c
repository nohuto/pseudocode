/*
 * XREFs of sub_1C0022B58 @ 0x1C0022B58
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 */

LONG __fastcall sub_1C0022B58(__int64 a1)
{
  LONG result; // eax
  struct _KMUTANT *v3; // rdi
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+38h] [rbp-10h]

  result = *(_DWORD *)(a1 + 1224);
  if ( (result & 0x10) == 0 )
  {
    v3 = (struct _KMUTANT *)(a1 + 904);
    sub_1C0020BA0((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
    if ( *(_DWORD *)(a1 + 856) )
    {
      return KeReleaseMutex(v3, 0);
    }
    else
    {
      *(_DWORD *)(a1 + 856) = 2;
      v5 = 2;
      v4 = 0;
      sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0xAu, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v4, v5);
      KeReleaseMutex(v3, 0);
      return sub_1C000727C(a1, 0);
    }
  }
  return result;
}
