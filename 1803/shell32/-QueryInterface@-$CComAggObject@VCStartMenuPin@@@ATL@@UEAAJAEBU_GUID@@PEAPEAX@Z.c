/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802885E0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x1802885A8 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::QueryInterface(__int64 a1, const GUID *a2, _QWORD *a3)
{
  unsigned int v5; // edi
  const struct _GUID *v6; // rcx
  __int64 v7; // r8
  __int64 v9; // r14
  __int64 v10; // rbx
  _QWORD *v11; // rbx
  __int64 v12; // rbp
  int v13; // eax

  v5 = 0;
  if ( ATL::InlineIsEqualUnknown(a2) )
  {
    if ( a3 )
    {
      *a3 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      return v5;
    }
    return 2147500035LL;
  }
  v9 = v7 + 16;
  if ( v7 == -16 )
    return (unsigned int)-2147024809;
  if ( !a3 )
    return (unsigned int)-2147467261;
  *a3 = 0LL;
  if ( ATL::InlineIsEqualUnknown(v6) )
  {
    v10 = v9 + 96;
    goto LABEL_10;
  }
  v11 = &unk_1805148E0;
  while ( 1 )
  {
    v12 = *(v11 - 2);
    if ( v12 && !InlineIsEqualGUID((const GUID *)*(v11 - 2), a2) )
      goto LABEL_18;
    if ( *v11 == 1LL )
      break;
    v13 = ((__int64 (__fastcall *)(__int64, const GUID *, _QWORD *, _QWORD))*v11)(v9, a2, a3, *(v11 - 1));
    if ( !v13 || v12 && v13 < 0 )
      return (unsigned int)v13;
LABEL_18:
    v11 += 3;
    if ( !*v11 )
      return (unsigned int)-2147467262;
  }
  v10 = v9 + *(v11 - 1);
LABEL_10:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  *a3 = v10;
  return v5;
}
