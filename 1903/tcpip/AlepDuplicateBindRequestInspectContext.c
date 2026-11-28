/*
 * XREFs of AlepDuplicateBindRequestInspectContext @ 0x1C015EF40
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateBindRequestInspectContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r11d
  __int64 v5; // rax
  _OWORD *v6; // rax
  _OWORD *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h]

  v2 = 0;
  v8 = 0LL;
  if ( *(_BYTE *)a1 )
  {
    v8 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    goto LABEL_5;
  }
  v5 = WfpPoolAllocNonPaged(0xB0uLL, 0x63726241u, &v8);
  v2 = v5;
  if ( !v5 )
  {
    v6 = v8;
    *v8 = *(_OWORD *)a1;
    v6[1] = *(_OWORD *)(a1 + 16);
    v6[2] = *(_OWORD *)(a1 + 32);
    v6[3] = *(_OWORD *)(a1 + 48);
    v6[4] = *(_OWORD *)(a1 + 64);
    v6[5] = *(_OWORD *)(a1 + 80);
    v6[6] = *(_OWORD *)(a1 + 96);
    v6[7] = *(_OWORD *)(a1 + 112);
    v6[8] = *(_OWORD *)(a1 + 128);
    v6[9] = *(_OWORD *)(a1 + 144);
    v6[10] = *(_OWORD *)(a1 + 160);
    *((_DWORD *)v6 + 1) = 1;
    *(_BYTE *)v6 = 1;
    v9 = *((_QWORD *)v6 + 1) + 104LL;
    WfpAleIncrementWaitRefEx(v9, 1);
LABEL_5:
    *a2 = v8;
  }
  return v2;
}
