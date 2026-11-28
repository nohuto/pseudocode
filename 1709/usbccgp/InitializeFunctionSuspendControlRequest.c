/*
 * XREFs of InitializeFunctionSuspendControlRequest @ 0x1C0012B0C
 * Callers:
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0012F00 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013108 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeFunctionSuspendControlRequest(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  char v4; // r10
  __int64 v5; // r9
  __int64 v6; // r11
  char v7; // al
  __int64 v8; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 384);
  v4 = 1;
  v5 = *(_QWORD *)(v3 + 64);
  v6 = *(_QWORD *)(v3 + 72);
  LOBYTE(v3) = *(_BYTE *)(v5 + 128) & 0x1C;
  *(_BYTE *)(v5 + 129) = 3;
  *(_WORD *)(v5 + 130) = 0;
  *(_BYTE *)(v5 + 128) = v3 | 1;
  *(_BYTE *)(v5 + 132) = *(_BYTE *)(a2 + 8);
  if ( a3 )
  {
    v7 = 0;
    if ( a3 == 1 )
      v7 = 3;
    v4 = v7;
  }
  *(_BYTE *)(v5 + 133) = v4;
  *(_WORD *)(v5 + 134) = 0;
  *(_DWORD *)v5 = 3276936;
  *(_QWORD *)(v5 + 32) = 10LL;
  *(_QWORD *)(v5 + 40) = 0LL;
  *(_QWORD *)(v5 + 48) = 0LL;
  *(_DWORD *)(v5 + 56) = 5000;
  v8 = *(_QWORD *)(v6 + 184);
  *(_BYTE *)(v8 - 72) = 15;
  *(_DWORD *)(v8 - 48) = 2228227;
  result = *(_QWORD *)(a1 + 1344);
  if ( (unsigned int)(*(_DWORD *)(result + 216) - 1538) <= 0xFFFFF9FC )
    *(_QWORD *)(v8 - 24) = v5;
  *(_QWORD *)(v8 - 64) = v5;
  return result;
}
