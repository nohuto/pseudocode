/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E3CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::QueryInterface(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  __int64 v7; // r15
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  _DWORD *v10; // rbp
  int v11; // eax

  v3 = 0;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    if ( a3 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return v3;
    }
    return 2147500035LL;
  }
  v7 = a1 + 16;
  if ( a1 == -16 )
    return (unsigned int)-2147024809;
  if ( !a3 )
    return (unsigned int)-2147467261;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    v8 = a1 + 120;
    goto LABEL_16;
  }
  v9 = &unk_18058E470;
  while ( 1 )
  {
    v10 = (_DWORD *)*(v9 - 2);
    if ( v10 && (*v10 != *a2 || v10[1] != a2[1] || v10[2] != a2[2] || v10[3] != a2[3]) )
      goto LABEL_27;
    if ( *v9 == 1LL )
      break;
    v11 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v9)(v7, a2, a3, *(v9 - 1));
    if ( !v11 || v10 && v11 < 0 )
      return (unsigned int)v11;
LABEL_27:
    v9 += 3;
    if ( !*v9 )
      return (unsigned int)-2147467262;
  }
  v8 = v7 + *(v9 - 1);
LABEL_16:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  *a3 = v8;
  return v3;
}
