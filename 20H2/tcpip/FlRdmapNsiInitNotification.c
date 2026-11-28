/*
 * XREFs of FlRdmapNsiInitNotification @ 0x1C01AAC5C
 * Callers:
 *     FlRdmaBindAdapter @ 0x1C01A9770 (FlRdmaBindAdapter.c)
 *     FlRdmaPnpEvent @ 0x1C01AA440 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C01AA740 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     <none>
 */

char __fastcall FlRdmapNsiInitNotification(__int64 a1, int a2, char a3)
{
  int v3; // r9d
  char v4; // r10

  v3 = *(_DWORD *)(a1 + 148);
  v4 = 1;
  if ( a2 == 1 )
  {
    v3 |= 0x200u;
LABEL_3:
    *(_DWORD *)(a1 + 148) = v3;
LABEL_11:
    if ( (v3 & 0x100) != 0 )
      return 0;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
    *(_DWORD *)(a1 + 148) |= 0x100u;
    return v4;
  }
  if ( a2 == 2 )
  {
    v3 |= 0x400u;
    goto LABEL_3;
  }
  if ( (v3 & 0x800) != 0 || a3 == ((v3 & 0x86) == 0x80) )
  {
    v4 = 0;
  }
  else
  {
    v3 |= 0x800u;
    *(_DWORD *)(a1 + 148) = v3;
  }
  if ( v4 )
    goto LABEL_11;
  return v4;
}
