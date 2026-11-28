/*
 * XREFs of FlpSerializedNdisSetPacketFilterWorker @ 0x1C01A14F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C009200C (FlpNdisRequestUnderReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlpSerializedNdisSetPacketFilterWorker(__int64 a1, __int64 a2)
{
  int v3; // r9d
  int v5; // ecx
  int v6; // edi
  int v7; // r8d
  int v8; // edi
  int v9; // eax
  __int64 (__fastcall *v10)(_QWORD *); // rax
  _QWORD v12[2]; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]
  int v15; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 1016);
  v5 = *(_DWORD *)(a1 + 220);
  v6 = ((unsigned __int8)v3 ^ (unsigned __int8)*(_DWORD *)(a2 + 32)) & 0x24;
  v7 = 0;
  v14 = 0;
  v8 = v3 ^ v6;
  v9 = *(_DWORD *)(a1 + 148);
  v15 = v8 | v5;
  if ( (v9 & 8) != 0
    || (v3 | v5) == (v8 | v5)
    || (v7 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v15, 4, 0LL), v7 >= 0) )
  {
    *(_DWORD *)(a1 + 1016) = v8;
  }
  v10 = *(__int64 (__fastcall **)(_QWORD *))(a2 + 48);
  v12[0] = *(_QWORD *)(a1 + 200);
  v12[1] = *(_QWORD *)(a2 + 40);
  v13 = v7;
  return v10(v12);
}
