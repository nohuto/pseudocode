/*
 * XREFs of FlpGetInterfaceActivity @ 0x1C019FEAC
 * Callers:
 *     FlQueryInterface @ 0x1C008C170 (FlQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpGetInterfaceActivity(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx

  v1 = (_QWORD *)a1[3];
  v2 = *(_QWORD *)(*a1 + 40LL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v4 = 0LL;
  if ( MaximumProcessorCount )
  {
    v5 = v1[1];
    v6 = v1[3];
    v7 = v1[4];
    v8 = MaximumProcessorCount;
    do
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v2 + 872) + v4);
      v4 += 32LL;
      *v1 += v9;
      v5 += *(_QWORD *)(*(_QWORD *)(v2 + 872) + v4 - 24);
      v1[1] = v5;
      v6 += *(_QWORD *)(*(_QWORD *)(v2 + 872) + v4 - 16);
      v1[3] = v6;
      v7 += *(_QWORD *)(*(_QWORD *)(v2 + 872) + v4 - 8);
      v1[4] = v7;
      --v8;
    }
    while ( v8 );
  }
  return 0LL;
}
