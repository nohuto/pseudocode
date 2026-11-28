/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x1801711F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // rbx
  unsigned __int64 *v5; // rbx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax

  v2 = a1[43];
  if ( v2 )
    v5 = (unsigned __int64 *)(v2 + 16);
  else
    v5 = qword_1802D6150;
  v6 = (unsigned __int64)v5;
  if ( v5[3] >= 8 )
    v6 = *v5;
  if ( (unsigned int)_o__wcsicmp(v6, L"MicrosoftTelemetry") )
  {
    v7 = (unsigned __int64)v5;
    if ( v5[3] >= 8 )
      v7 = *v5;
    if ( (unsigned int)_o__wcsicmp(v7, L"WindowsCoreTelemetry") )
    {
      v8 = (unsigned __int64)v5;
      if ( v5[3] >= 8 )
        v8 = *v5;
      if ( (unsigned int)_o__wcsicmp(v8, L"MSPG") )
      {
        if ( v5[3] >= 8 )
          v5 = (unsigned __int64 *)*v5;
        if ( (unsigned int)_o__wcsicmp(v5, L"ARIA") )
          goto LABEL_22;
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 24LL))(a1);
  if ( (v9 & 0x800000000000LL) == 0 )
  {
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      *a2 = 2;
      return a2;
    }
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
LABEL_22:
    *a2 = 0;
    return a2;
  }
  *a2 = 3;
  return a2;
}
