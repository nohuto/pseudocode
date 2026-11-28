/*
 * XREFs of USBPORT_TxCsqFindIrp @ 0x1C0037FE0
 * Callers:
 *     USBPORT_TxCsqPeekNextIrp @ 0x1C00380D0 (USBPORT_TxCsqPeekNextIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_TxCsqFindIrp(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 809924692;
    *(_QWORD *)(v7 + 8) = a2;
  }
  v8 = *(_QWORD **)(v2 + 864);
  while ( v8 != (_QWORD *)(v2 + 864) )
  {
    v9 = *(_QWORD *)(a1 + 64);
    v5 = v8;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 826701908;
      *(_QWORD *)(v10 + 8) = a2;
      *(_QWORD *)(v10 + 16) = v8;
      *(_QWORD *)(v10 + 24) = v8[26];
    }
    if ( v8[26] == a2 )
      break;
    v8 = (_QWORD *)*v8;
    v5 = 0LL;
  }
  return v5;
}
