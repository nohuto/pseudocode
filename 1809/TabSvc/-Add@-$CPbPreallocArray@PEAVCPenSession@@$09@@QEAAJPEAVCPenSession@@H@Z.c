/*
 * XREFs of ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z @ 0x180015070
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18001566C (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z @ 0x180015998 (-EnsureSize@-$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z.c)
 */

__int64 __fastcall CPbPreallocArray<CPenSession *,10>::Add(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r8d
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v8; // ecx

  v3 = *(_DWORD *)(a1 + 92);
  if ( v3 + 1 < v3 )
  {
    v8 = a3;
    result = 2147942414LL;
  }
  else
  {
    v6 = v3 + 1;
    result = CPbPreallocArray<CPenSession *,10>::EnsureSize((void *)a1);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 92) = v6;
    v8 = v6 - 1;
  }
  if ( (int)result >= 0 )
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL * v8) = a2;
  return result;
}
