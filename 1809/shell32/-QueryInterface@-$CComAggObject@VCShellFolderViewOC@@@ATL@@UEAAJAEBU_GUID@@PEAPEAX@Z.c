/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A85D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::QueryInterface(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  __int64 v7; // r15
  _QWORD *v8; // rsi
  _DWORD *v9; // rbp
  int v10; // eax
  __int64 v11; // rbx

  v3 = 0;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    v7 = a1 + 16;
    if ( a1 != -16 )
    {
      if ( !a3 )
        return (unsigned int)-2147467261;
      *a3 = 0LL;
      if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 + 16);
        *a3 = v7;
        return v3;
      }
      v8 = &unk_1805AE0C0;
      while ( 1 )
      {
        v9 = (_DWORD *)*(v8 - 2);
        if ( !v9 || *v9 == *a2 && v9[1] == a2[1] && v9[2] == a2[2] && v9[3] == a2[3] )
        {
          if ( *v8 == 1LL )
          {
            v11 = v7 + *(v8 - 1);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
            *a3 = v11;
            return v3;
          }
          v10 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v8)(v7, a2, a3, *(v8 - 1));
          if ( !v10 || v9 && v10 < 0 )
            return (unsigned int)v10;
        }
        v8 += 3;
        if ( !*v8 )
          return (unsigned int)-2147467262;
      }
    }
    return (unsigned int)-2147024809;
  }
  else
  {
    if ( a3 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return v3;
    }
    return 2147500035LL;
  }
}
