/*
 * XREFs of PktMonClientNblDrop @ 0x1C01BEBDC
 * Callers:
 *     FlpLogPacketDiscard @ 0x1C00D1E38 (FlpLogPacketDiscard.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PktMonClientNblDrop(__int64 *a1, __int64 a2, char a3, int a4, int a5, int a6)
{
  __int64 v10; // rdx
  __int16 v11; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+32h] [rbp-3Eh]
  __int16 v13; // [rsp+36h] [rbp-3Ah]
  __int64 v14; // [rsp+38h] [rbp-38h]
  int v15; // [rsp+40h] [rbp-30h]
  int v16; // [rsp+44h] [rbp-2Ch]
  int v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-24h]
  _WORD v19[2]; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]

  v12 = 0;
  v13 = 0;
  v18 = 0;
  v19[1] = 0;
  if ( byte_1C020AD00 && (*((_DWORD *)a1 + 3) & 2) != 0 && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRef) )
    {
      v10 = *a1;
      v11 = 32;
      v14 = a2;
      v17 = a4;
      v15 = (a3 != 0) + 1;
      v16 = *((_DWORD *)a1 + 2);
      v19[0] = 12;
      v20 = a5;
      v21 = a6;
      (*((void (__fastcall **)(PVOID, __int64, __int16 *, _WORD *, _QWORD))*(&ProviderBindingContext + 1) + 6))(
        ProviderBindingContext,
        v10,
        &v11,
        v19,
        0LL);
      ExReleaseRundownProtectionCacheAware(RunRef);
    }
  }
}
