/*
 * XREFs of OlmActivateAfInterface @ 0x1C00FAA64
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00FB320 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C00FC194 (OlmReferenceAfInfo.c)
 */

void __fastcall OlmActivateAfInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  KIRQL v9; // al
  int v10; // ecx
  KIRQL v11; // r15
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // eax

  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v10 = *(_DWORD *)(a1 + 216);
  v11 = v9;
  if ( *(_WORD *)(a2 + 24) == 2 )
  {
    v12 = v10 | 1;
    *(_QWORD *)(a1 + 40) = a3;
    v13 = a1 + 32;
    *(_DWORD *)(a1 + 216) = v12;
    *(_QWORD *)(a1 + 32) = a2;
    *(_QWORD *)(a1 + 48) = a4;
    v14 = ((unsigned __int16)v12 ^ (unsigned __int16)(*(unsigned __int8 *)(a5 + 8) << 9)) & 0x200;
  }
  else
  {
    v12 = v10 | 2;
    *(_QWORD *)(a1 + 64) = a3;
    v13 = a1 + 56;
    *(_DWORD *)(a1 + 216) = v12;
    *(_QWORD *)(a1 + 56) = a2;
    *(_QWORD *)(a1 + 72) = a4;
    v14 = ((unsigned __int16)v12 ^ (unsigned __int16)(*(unsigned __int8 *)(a5 + 8) << 10)) & 0x400;
  }
  *(_DWORD *)(a1 + 216) = v12 ^ v14;
  OlmReferenceAfInfo(v13);
  *(_WORD *)(a1 + 90) = *(_WORD *)(*(_QWORD *)(a5 + 40) + 28LL);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 304LL);
  *(_BYTE *)(a1 + 93) = (*(_DWORD *)(*(_QWORD *)(a5 + 40) + 36LL) & 0x1000) != 0;
  if ( a4 )
    *(_DWORD *)(a1 + 216) |= 0x40u;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v11);
}
