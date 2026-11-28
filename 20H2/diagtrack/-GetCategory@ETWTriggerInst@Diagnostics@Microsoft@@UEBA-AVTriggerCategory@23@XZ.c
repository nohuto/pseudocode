/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x18010B9E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // rsi
  _QWORD *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  int v11; // eax
  __int64 v13; // rax

  v2 = a1[67];
  if ( v2 )
    v5 = (_QWORD *)(v2 + 16);
  else
    v5 = &unk_180383B68;
  v6 = v5[2];
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v7 = v6;
  if ( v6 > 0x12 )
    v7 = 18LL;
  if ( !(unsigned int)_o__wcsnicmp(v5, L"MicrosoftTelemetry", v7) && (_DWORD)v6 == 18 )
    goto LABEL_21;
  v8 = v6;
  if ( v6 > 0x14 )
    v8 = 20LL;
  if ( !(unsigned int)_o__wcsnicmp(v5, L"WindowsCoreTelemetry", v8) && (_DWORD)v6 == 20 )
    goto LABEL_21;
  v9 = v6;
  if ( v6 > 4 )
    v9 = 4LL;
  if ( !(unsigned int)_o__wcsnicmp(v5, L"MSPG", v9) && (_DWORD)v6 == 4 )
    goto LABEL_21;
  v10 = v6;
  if ( v6 > 4 )
    v10 = 4LL;
  v11 = _o__wcsnicmp(v5, L"ARIA", v10);
  if ( !(v11 ? v11 : (_DWORD)v6 - unk_1802D2618) )
  {
LABEL_21:
    v13 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 32LL))(a1);
    if ( (v13 & 0x800000000000LL) != 0 )
    {
      *a2 = 3;
      return a2;
    }
    if ( (v13 & 0x400000000000LL) != 0 )
    {
      *a2 = 2;
      return a2;
    }
    if ( (v13 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
  }
  *a2 = 0;
  return a2;
}
