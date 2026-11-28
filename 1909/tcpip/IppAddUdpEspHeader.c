/*
 * XREFs of IppAddUdpEspHeader @ 0x1C0185A30
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSendUdpEspEncapsulationPorts @ 0x1C023E428 (IpSecGetSendUdpEspEncapsulationPorts.c)
 */

__int64 __fastcall IppAddUdpEspHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(a2 + 18216) + 192 * v3;
  IpSecGetSendUdpEspEncapsulationPorts(*(_QWORD *)(a1 + 8), &v9, (char *)&v9 + 2);
  v6 = *(unsigned int *)(a3 + 40);
  v7 = *(_QWORD *)(a3 + 32);
  HIDWORD(v9) = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 24), 8);
  RtlCopyBufferToMdl(&v9, v7, v6, 8LL, &v10);
  ++*(_DWORD *)(v5 + 188);
  return 0LL;
}
