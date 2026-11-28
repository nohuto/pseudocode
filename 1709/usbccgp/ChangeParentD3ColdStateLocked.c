/*
 * XREFs of ChangeParentD3ColdStateLocked @ 0x1C002681C
 * Callers:
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x1C0027210 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x1C0007E80 (WPP_RECORDER_SF_qs.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 *     AcquireMutex @ 0x1C001FAF0 (AcquireMutex.c)
 */

void __fastcall ChangeParentD3ColdStateLocked(__int64 a1)
{
  char v1; // si
  _DWORD *v3; // r9
  __int64 i; // rdx
  __int64 v5; // rax
  const char *v6; // rax
  __int64 v7; // rdx

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 443) )
  {
    *(_BYTE *)(a1 + 443) = 1;
    while ( 1 )
    {
      v3 = *(_DWORD **)(a1 + 128);
      for ( i = 0LL; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
      {
        v5 = *(_QWORD *)(*(_QWORD *)&v3[2 * i + 2] + 64LL);
        if ( (_DWORD)i )
          v1 = v1 && *(_BYTE *)(v5 + 125);
        else
          v1 = *(_BYTE *)(v5 + 125);
      }
      if ( v1 == *(_BYTE *)(a1 + 442) )
        break;
      *(_BYTE *)(a1 + 442) = v1;
      KeReleaseMutex((PRKMUTEX)(a1 + 520), 0);
      v6 = "Enabling";
      if ( !v1 )
        v6 = "Disabling";
      WPP_RECORDER_SF_qs(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0x4Eu,
        (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids,
        a1,
        v6);
      LOBYTE(v7) = v1;
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 480))(*(_QWORD *)(a1 + 456), v7);
      AcquireMutex((PVOID)(a1 + 520), "D3ColdStateMutex", *(_QWORD *)(a1 + 1368));
    }
    *(_BYTE *)(a1 + 443) = 0;
  }
}
