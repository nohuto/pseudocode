/*
 * XREFs of EQoSUpdateAppMarkingSetting @ 0x1C017499C
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C023149C (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00AEA0C (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall EQoSUpdateAppMarkingSetting(int a1)
{
  int v1; // ebx
  char v2; // al
  int v3; // ecx
  __int64 v4; // rax
  _QWORD v5[7]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1;
  v1 = EQoSpPolicyAppMarkingSetting;
  memset(v5, 0, 0x28uLL);
  v2 = RoReferenceEx(&dword_1C0207340);
  v3 = 0;
  if ( v2 )
  {
    LOBYTE(v3) = v1 != 0;
    v6 = v3;
    v4 = *(_QWORD *)(qword_1C0207338 + 8);
    v5[1] = &v6;
    LODWORD(v5[2]) = 4;
    (*(void (__fastcall **)(_QWORD *))(v4 + 80))(v5);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
}
