/*
 * XREFs of IppStartLoopback @ 0x1C00E1760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppStartLoopback(__int64 a1)
{
  unsigned int v1; // edx

  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x4000u);
  v1 = (unsigned int)dword_1C0206FC0 >> 2;
  if ( (unsigned int)dword_1C0206FC0 >> 2 > *(unsigned __int8 *)(a1 + 19720) )
  {
    if ( v1 >= 0x10 )
      LOBYTE(v1) = 16;
    *(_BYTE *)(a1 + 19720) = v1;
  }
  KeInitializeMutex((PRKMUTEX)(a1 + 20264), 0);
  return 0LL;
}
