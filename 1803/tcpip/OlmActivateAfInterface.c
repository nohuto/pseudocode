/*
 * XREFs of OlmActivateAfInterface @ 0x1C010081C
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C01032AC (OlmReferenceAfInfo.c)
 */

void __fastcall OlmActivateAfInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  KIRQL v9; // al
  int v10; // ecx
  KIRQL v11; // r15
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // eax

  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v10 = *(_DWORD *)(a1 + 308);
  v11 = v9;
  if ( *(_WORD *)(a2 + 24) == 2 )
  {
    *(_DWORD *)(a1 + 72) = 0;
    v12 = a1 + 32;
    v13 = v10 | 1;
    *(_QWORD *)(a1 + 32) = a2;
    *(_DWORD *)(a1 + 308) = v13;
    *(_QWORD *)(a1 + 40) = a3;
    *(_QWORD *)(a1 + 80) = a4;
    v14 = (v13 ^ (*(unsigned __int8 *)(a5 + 8) << 20)) & 0x100000;
  }
  else
  {
    *(_DWORD *)(a1 + 128) = 0;
    v12 = a1 + 88;
    v13 = v10 | 2;
    *(_QWORD *)(a1 + 88) = a2;
    *(_DWORD *)(a1 + 308) = v13;
    *(_QWORD *)(a1 + 96) = a3;
    *(_QWORD *)(a1 + 136) = a4;
    v14 = (v13 ^ (*(unsigned __int8 *)(a5 + 8) << 21)) & 0x200000;
  }
  *(_DWORD *)(a1 + 308) = v13 ^ v14;
  OlmReferenceAfInfo(v12);
  *(_WORD *)(a1 + 154) = *(_WORD *)(*(_QWORD *)(a5 + 32) + 28LL);
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(*(_QWORD *)(a5 + 32) + 276LL);
  *(_BYTE *)(a1 + 157) = (*(_DWORD *)(*(_QWORD *)(a5 + 32) + 36LL) & 0x1000) != 0;
  if ( a4 )
    *(_DWORD *)(a1 + 308) |= 0x2000u;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v11);
}
