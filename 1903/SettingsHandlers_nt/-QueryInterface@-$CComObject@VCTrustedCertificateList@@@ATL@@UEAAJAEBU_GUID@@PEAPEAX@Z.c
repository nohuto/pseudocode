/*
 * XREFs of ?QueryInterface@?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180207140
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011694 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CTrustedCertificateList>::QueryInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _QWORD *v7; // rbx
  const struct _GUID *v8; // rcx
  int v9; // ebp
  int v10; // eax
  __int64 v11; // rbx

  v3 = 0;
  if ( !a1 )
    return (unsigned int)-2147024809;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( !*(_DWORD *)a2 && !*(_DWORD *)(a2 + 4) && *(_DWORD *)(a2 + 8) == 192 && *(_DWORD *)(a2 + 12) == 1174405120 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      *a3 = a1;
      return v3;
    }
    v7 = &unk_18026A990;
    while ( 1 )
    {
      v8 = (const struct _GUID *)*(v7 - 2);
      if ( v8 )
      {
        v9 = 0;
        if ( !InlineIsEqualGUID(v8, (const struct _GUID *)a2) )
          goto LABEL_17;
      }
      else
      {
        v9 = 1;
      }
      if ( *v7 == 1LL )
      {
        v11 = a1 + *(v7 - 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        *a3 = v11;
        return v3;
      }
      v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))*v7)(a1, a2, a3, *(v7 - 1));
      if ( !v10 || !v9 && v10 < 0 )
        return (unsigned int)v10;
LABEL_17:
      v7 += 3;
      if ( !*v7 )
        return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)-2147467261;
}
