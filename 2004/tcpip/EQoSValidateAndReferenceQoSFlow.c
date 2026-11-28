/*
 * XREFs of EQoSValidateAndReferenceQoSFlow @ 0x1C01495F0
 * Callers:
 *     QimInspectAssociateQoS @ 0x1C0141998 (QimInspectAssociateQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0149144 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSValidateAndReferenceQoSFlow(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // edi
  __int64 result; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v11 = 0LL;
  v10 = 0LL;
  v6 = 0LL;
  if ( RoReferenceEx(&dword_1C0203460) )
  {
    v7 = *(_QWORD *)(qword_1C0203458 + 8);
    *(_QWORD *)&v10 = v5;
    *((_QWORD *)&v10 + 1) = v4;
    v8 = (*(__int64 (__fastcall **)(__int128 *))(v7 + 72))(&v10);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    v8 = -1073741738;
  }
  result = (unsigned int)v8;
  if ( v8 >= 0 )
    v6 = v11;
  *a3 = v6;
  return result;
}
