/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804357B0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x1802885A8 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        _QWORD *a3)
{
  unsigned int v6; // edi
  const struct _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v10; // r14
  _QWORD *v11; // rbx
  __int64 v12; // rbp
  int v13; // eax
  __int64 v14; // rbx

  v6 = 0;
  if ( ATL::InlineIsEqualUnknown(a2) )
  {
    if ( v8 )
    {
      *v8 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return v6;
    }
    return 2147500035LL;
  }
  else
  {
    v10 = a1 + 16;
    if ( v10 )
    {
      if ( !a3 )
        return (unsigned int)-2147467261;
      *v8 = 0LL;
      if ( ATL::InlineIsEqualUnknown(v7) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        *a3 = v10;
        return v6;
      }
      v11 = &unk_180535330;
      while ( 1 )
      {
        v12 = *(v11 - 2);
        if ( !v12 || InlineIsEqualGUID((const GUID *)*(v11 - 2), a2) )
        {
          if ( *v11 == 1LL )
          {
            v14 = v10 + *(v11 - 1);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
            *a3 = v14;
            return v6;
          }
          v13 = ((__int64 (__fastcall *)(__int64, const struct _GUID *, _QWORD *, _QWORD))*v11)(v10, a2, a3, *(v11 - 1));
          if ( !v13 || v12 && v13 < 0 )
            return (unsigned int)v13;
        }
        v11 += 3;
        if ( !*v11 )
          return (unsigned int)-2147467262;
      }
    }
    return (unsigned int)-2147024809;
  }
}
