/*
 * XREFs of sub_1C006B768 @ 0x1C006B768
 * Callers:
 *     sub_1C0060B84 @ 0x1C0060B84 (sub_1C0060B84.c)
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C006BF6C @ 0x1C006BF6C (sub_1C006BF6C.c)
 */

__int64 __fastcall sub_1C006B768(__int64 a1)
{
  int v2; // ebx
  _WORD *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int Default; // eax
  int v8; // edx

  v2 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v3 = *(_WORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    if ( v4 )
    {
      *v3 = 0;
      *(_DWORD *)(a1 + 32) = 2;
      v2 = sub_1C006BF6C(a1);
      if ( v2 >= 0 )
      {
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
        KeLeaveCriticalRegion();
        return 0;
      }
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        Default = imp_WppRecorderLogGetDefault(off_1C0034008, v5, v6);
        LOBYTE(v8) = 2;
        sub_1C0005CB8(Default, v8, 1, 17, (__int64)&unk_1C002CB18, v2);
      }
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
