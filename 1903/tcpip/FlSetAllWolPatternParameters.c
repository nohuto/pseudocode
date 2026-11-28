/*
 * XREFs of FlSetAllWolPatternParameters @ 0x1C008AA20
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008BA88 (FlpDereferenceWolProviderInterface.c)
 *     FlpSetWolPattern @ 0x1C008BAB0 (FlpSetWolPattern.c)
 *     FlpFindInterface @ 0x1C008BCF8 (FlpFindInterface.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     FlpDestroyInterface @ 0x1C01B0624 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rcx
  __int64 Interface; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi
  _QWORD v8[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v8, 0, 0x38uLL);
  v2 = (_QWORD *)a1[2];
  v3 = *a1;
  if ( *((_DWORD *)a1 + 13) )
    return 3221225485LL;
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    HIDWORD(v8[3]) = 1;
    goto LABEL_4;
  }
  if ( *((_DWORD *)a1 + 12) != 3 )
    return 3221225485LL;
  HIDWORD(v8[3]) = 2;
LABEL_4:
  Interface = FlpFindInterface(*(_QWORD *)(v3 + 40) + 456LL, *v2, 0LL);
  v5 = Interface;
  if ( !Interface )
    return 3221226021LL;
  if ( RoReferenceEx((volatile signed __int32 *)(Interface + 764)) )
  {
    v8[2] = *(_QWORD *)(v5 + 192);
    LODWORD(v8[6]) = *((_DWORD *)a1 + 6);
    v8[5] = v2;
    v6 = FlpSetWolPattern(v8);
    FlpDereferenceWolProviderInterface(v5);
  }
  else
  {
    v6 = -1073741738;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v5);
  return v6;
}
